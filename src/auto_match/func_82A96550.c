/* Unpacks one 32-bit four-byte texel (two pixels sharing their chroma) into two vectors of
   floats scaled by 1/255, each with 1.0 in w. */

#include "xdk/vectorintrinsics.h"

extern const __vector4 lbl_820D2790; /* byte -> word expansion, bytes swapped in pairs */
extern const __vector4 lbl_820D26E0; /* 1/255 */
extern const __vector4 lbl_820D2720; /* first pixel */
extern const __vector4 lbl_820D2710; /* second pixel */

void fn_82A96550(const unsigned int *src, __vector4 *out)
{
    unsigned int zero = 0;
    __vector4 one = __vupkd3d(__vspltisw(0), 0);
    __vector4 v = __lvlx(src, 0);
    __vector4 bytes;

    v = __vrlimi(v, __lvlx(&zero, 0), 4, 3);
    bytes = __vperm(v, v, lbl_820D2790);
    v = __vmulfp(__vcfux(bytes, 0), lbl_820D26E0);
    out[0] = __vperm(v, one, lbl_820D2720);
    out[1] = __vperm(v, one, lbl_820D2710);
}
