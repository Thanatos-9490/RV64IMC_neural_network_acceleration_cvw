/* ---------------------------------------------------------------------------
 * layer_kernels.h - quantized GEMM-form layer kernels (conv via im2col, FC)
 * run on REAL ResNet-18 W8A8 layers (gen/layers.h).  Same semantics,
 * bit-identical output for every configuration:
 *
 *   B0  baseline RV64IMC        naive scalar MAC loop, software requant        (RTL: rv64imc)
 *   B1  software-optimised      2-channel register tile, 4x unrolled K,
 *                               software requant (no custom instructions)      (RTL: rv64imc)
 *   X0  B1 + qmac8              same tile as B1, qmac8 MAC, software requant   (RTL: rv64imcx)
 *   X1  X0 + qreq               same tile, qmac8 MAC, qreq (HW requant)        (RTL: rv64imcx)
 *   X2  X1 + ldpi               post-increment 64-bit load                     (RTL: rv64imcx2)
 *   X3  X1 + 2x2 blocking       2x2 register blocking + 2x K unroll, no ldpi   (RTL: rv64imcx)
 *   X4  X2 + hwloop             X2 inner K loop replaced by qlp.setup hw loop  (RTL: rv64imcx2)
 *   W16 qmac16 (INT16 act x INT8 weight), software requant                     (RTL: rv64imcx)
 *   X1T / X2T: X1 / X2 with a cache-blocked loop order (software only).
 *
 * B1, X0, X1 share one loop structure, so B1 -> X0 isolates qmac8 and
 * X0 -> X1 isolates qreq; X1 -> X2 isolates ldpi; X2 -> X4 isolates hwloop.
 *
 *   out[m][n] = requant( bias'[n] + sum_k A[m][k] * W[n][k] )
 *
 * A and W rows are Kp (K rounded up to 8) bytes apart and zero padded.
 * ------------------------------------------------------------------------- */
#ifndef LAYER_KERNELS_H
#define LAYER_KERNELS_H

#include <stdint.h>
#include "layer_t.h"

/* X1T = X1 with cache-blocked loop order (same instructions per MAC, same bytes) */
/* X2  = X1  + ldpi (post-increment load);  X2T = X1T + ldpi                      */
/* X4  = X2  + hwloop: qlp.setup replaces the inner K-loop branch+counter          */
enum { CFG_B0 = 0, CFG_B1 = 1, CFG_X0 = 2, CFG_X1 = 3, CFG_X1T = 4,
       CFG_X2 = 5, CFG_X2T = 6,
       CFG_X3 = 7,
       CFG_W16 = 8,
       CFG_X4 = 9 };   /* X4 = X2 + hardware loop (qlp.setup, rv64imcx2 only) */

/* out is [M][N] int8 */
void run_layer(const layer_t *L, int cfg, int8_t *out);

/* W8A16 (qmac16): a16 is [M][Kp] int16, W is the layer's int8 weights; software requant.
 * Needs the Xqnn RTL/Spike extension (qmac16.lo/.hi). */
void run_layer_w8a16(const layer_t *L, const int16_t *a16, int8_t *out);

#endif
