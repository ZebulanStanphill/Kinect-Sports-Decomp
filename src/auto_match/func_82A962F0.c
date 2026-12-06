#include "xdk/vectorintrinsics.h"

#define VPACK_NORMSHORT2 1

extern const __vector4 lbl_820D2770; /* offset after the byte to float conversion */
extern const __vector4 lbl_820D26E0; /* scale after the byte to float conversion */
extern const __vector4 lbl_820D2760; /* colour bias */
extern const __vector4 lbl_820D2750; /* weights of the first chroma byte */
extern const __vector4 lbl_820D2740; /* weights of the second chroma byte */
extern const __vector4 lbl_820D2730; /* weights of the luma bytes */

static __forceinline __vector4 SetY(__vector4 v, float y)
{
    return __vrlimi(v, __lvlx(&y, 0), 4, 3);
}

void fn_82A962F0(const unsigned char *pixels, __vector4 *colors, __vector4 control)
{
    __vector4 zero = __vspltisw(0);
    __vector4 one = __vspltw(__vupkd3d(zero, VPACK_NORMSHORT2), 3);
    __vector4 packed = SetY(__lvlx(pixels, 0), 0.0f);
    __vector4 values;
    __vector4 chroma;

    packed = __vperm(packed, packed, control);
    values = __vmaddfp(__vcfux(packed, 0), lbl_820D26E0, lbl_820D2770);
    chroma = __vmaddfp(__vspltw(values, 1), lbl_820D2750, lbl_820D2760);
    chroma = __vmaddfp(__vspltw(values, 3), lbl_820D2740, chroma);
    colors[0] = __vmaddfp(__vspltw(values, 0), lbl_820D2730, chroma);
    colors[1] = __vmaddfp(__vspltw(values, 2), lbl_820D2730, chroma);
    colors[0] = __vminfp(one, __vmaxfp(zero, colors[0]));
    colors[1] = __vminfp(one, __vmaxfp(zero, colors[1]));
}
