typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern const __vector4 lbl_820D5CE0;
extern const __vector4 lbl_820D5D20[2];
extern __vector4 __lvlx(const void *, int);
extern __vector4 __vperm(__vector4, __vector4, __vector4);
extern __vector4 __vaddshs(__vector4, __vector4);
extern __vector4 __vpkshus(__vector4, __vector4);
extern void __stvebx(__vector4, void *, int);

void fn_82AAC0E0(const short **source, unsigned char *dest, int stride, int width, int height)
{
    if (height > 0) {
        do {
            unsigned char *pixel = dest;
            int i;
            for (i = 0; i < width; ++i) {
                const short *line = *source;
                __vector4 samples = __lvlx(line, i * 2);
                int value;
                samples = __vperm(samples, samples, lbl_820D5CE0);
                samples = __vaddshs(samples, lbl_820D5D20[1]);
                samples = __vpkshus(samples, samples);
                __stvebx(samples, pixel++, 0);
                value = (*source)[i] + 128;
                {
                    unsigned char clamped;
                    clamped = value > 255 ? 255 : (value < 0 ? 0 : (unsigned char)value);
                    *pixel++ = clamped;
                }
            }
            --height;
            dest += stride;
            *source += width;
        } while (height != 0);
    }
}
