// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_15da510.h, FreeFunction_15dc300.h, labelled there; its older revision 947bdcd0 (version 2.05) read to see which form the game's copy has; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h; lines that changed after version 2.05 are written in the form of that version, and asserts are left out.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: StbImageB::stbi__jpeg_finish, stb_image.h at 21866938, MIT
// Labels: v2
// stbi__jpeg_dequantize: COMMUNITY(nothings/stb@21866938, MIT)
// data, dequant, i, j, n, w, h: COMMUNITY(nothings/stb@21866938, MIT)
// 0x15db670 StbImageB::stbi__jpeg_finish
// CI hash: 0x15db670 ?stbi__jpeg_finish@StbImageB@@YAXPEAUstbi__jpeg@@@Z
#include "FreeFunction_15da510.h"

namespace StbImageB
{
// Scales the 64 coefficients of a block with its quantization table.
// Static as upstream has it: the caller keeps values in registers that this function leaves alone, which only shows
// with a static function.
// noinline: own body at 0x15db7a0, called there by stbi__jpeg_finish.
static __declspec(noinline) inline void stbi__jpeg_dequantize(short *data, stbi_uc *dequant)
{
   int i;
   for (i=0; i < 64; ++i)
      data[i] *= dequant[i];
}

// Transforms all blocks of a progressive picture once its scans are read.
void stbi__jpeg_finish(stbi__jpeg *z)
{
   if (z->progressive) {
      // dequantize and idct the data
      int i,j,n;
      for (n=0; n < z->s->img_n; ++n) {
         int w = (z->img_comp[n].x+7) >> 3;
         int h = (z->img_comp[n].y+7) >> 3;
         for (j=0; j < h; ++j) {
            for (i=0; i < w; ++i) {
               short *data = z->img_comp[n].coeff + 64 * (i + j * z->img_comp[n].coeff_w);
               stbi__jpeg_dequantize(data, z->dequant[z->img_comp[n].tq]);
               z->idct_block_kernel(z->img_comp[n].data+z->img_comp[n].w2*j*8+i*8, z->img_comp[n].w2, data);
            }
         }
      }
   }
}
}  // namespace StbImageB
