// Copies a contact (position xyz + distance in w) to the output and picks its normal by
// mode: a fixed normal, the output point scaled by the distance plus an offset, or a default.
// Not matched: 85.34% at /O2 /QVMXReserve. Same instructions and registers; in the scaled branch the
// original has `li; lvx in; vspltw; lvx out; li; lvx offset`, ours `lvx in; li; lvx out; li; vspltw; lvx
// offset` whatever the source form (Havok /O2 ordering blocker).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);

typedef struct Source_82DD4A88 {
    int useFixed;            // 0x00
    int useScaled;           // 0x04
    char pad08[0x18];
    __vector4 fixed;         // 0x20
    char pad30[0x70];
    __vector4 offset;        // 0xa0
    char padB0[0x80];
    __vector4 fallback;      // 0x130
} Source_82DD4A88;

typedef struct Output_82DD4A88 {
    __vector4 position;      // 0x00
    __vector4 normal;        // 0x10
    float distance;          // 0x20
} Output_82DD4A88;

void fn_82DD4A88(const Source_82DD4A88 *self, const __vector4 *in, Output_82DD4A88 *out)
{
    out->distance = in->vector4_f32[3];
    out->position = *in;
    if (self->useFixed == 1) {
        out->normal = self->fixed;
    } else if (self->useScaled == 1) {
        out->normal = __vmaddfp(out->position, __vspltw(*in, 3), self->offset);
    } else {
        out->normal = self->fallback;
    }
}
