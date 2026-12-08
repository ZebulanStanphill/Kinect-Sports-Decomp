/* Axis-aligned bounds of the eight corners fn_8255DBB8 writes: per-component min/max with
   __vminfp/__vmaxfp. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vmaxfp(__vector4 a, __vector4 b);
__vector4 __vminfp(__vector4 a, __vector4 b);

extern void fn_8255DBB8(void *box, __vector4 *corners);

void fn_8255DB38(void *box, __vector4 *mn, __vector4 *mx)
{
    __vector4 corners[8];
    int i;

    fn_8255DBB8(box, corners);
    *mn = corners[0];
    *mx = corners[0];
    for (i = 1; i < 8; i++) {
        __vector4 lo = __vminfp(*mn, corners[i]);
        __vector4 hi = __vmaxfp(*mx, corners[i]);
        *mn = lo;
        *mx = hi;
    }
}
