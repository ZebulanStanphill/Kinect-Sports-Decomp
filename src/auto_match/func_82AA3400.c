typedef struct Writer_82AA3400 Writer_82AA3400;

typedef struct PixelShader_82AA3400 {
    char pad0[0x14];
    unsigned int counts;            /* 0x14 */
    unsigned short samplingPattern; /* 0x18 */
    unsigned short paramShade;      /* 0x1a */
    unsigned int outputMask;        /* 0x1c */
} PixelShader_82AA3400;

extern const char *lbl_8315FC18[];
extern char lbl_82196582[];

extern void fn_82AA1C90(Writer_82AA3400 *w, const char *format, ...);
extern void fn_82AA2720(Writer_82AA3400 *w, const char *text);
extern int fn_82AA31E8(unsigned int flags, int kind, int unused, PixelShader_82AA3400 *shader,
                       Writer_82AA3400 *w, unsigned int offset, int unused2, unsigned int **out);

int fn_82AA3400(PixelShader_82AA3400 *shader, Writer_82AA3400 *w, unsigned int offset, int unused,
                unsigned int flags)
{
    unsigned int *decls;
    unsigned int count;
    unsigned int i;
    unsigned int prev;
    unsigned int decl;
    unsigned int mask, usage, index;
    int hr;

    hr = fn_82AA31E8(flags, 1, 0x20, shader, w, offset, unused, &decls);
    if (hr >= 0 && (flags & 0x100)) {
        fn_82AA2720(w, "\\line");
        fn_82AA1C90(w, "\n");
        fn_82AA2720(w, "\\cf4");
        fn_82AA1C90(w, "// interpolatorControl: ParamShade 0x%04x SamplingPattern 0x%04x", shader->paramShade,
                    shader->samplingPattern);
        fn_82AA2720(w, "\\line");
        fn_82AA1C90(w, "\n");
        fn_82AA1C90(w, "// outputMask: mask: 0x%1x oDepth: %d oKill %d", shader->outputMask & 0xf,
                    (shader->outputMask >> 4) & 1, (shader->outputMask >> 5) & 1);
        fn_82AA2720(w, "\\line");
        fn_82AA1C90(w, "\n");
        count = (shader->counts >> 5) & 0x1f;
        if (count != 0) {
            unsigned int *decl_p = decls;
            fn_82AA1C90(w, "// Input declaration table:");
            fn_82AA2720(w, "\\line");
            fn_82AA1C90(w, "\n");
            prev = 0;
            for (i = 0; i < count; i++) {
                decl = *decl_p;
                usage = (decl >> 4) & 0xf;
                index = decl & 0xf;
                mask = (decl >> 12) & 0xf;
                fn_82AA1C90(w, "// [%d] %s%d r%d.%s%s%s%s", i, lbl_8315FC18[usage], index, (decl >> 8) & 0xf,
                            mask & 1 ? "x" : lbl_82196582, mask & 2 ? "y" : lbl_82196582,
                            mask & 4 ? "z" : lbl_82196582, mask & 8 ? "w" : lbl_82196582);
                fn_82AA2720(w, "\\line");
                fn_82AA1C90(w, "\n");
                if (i != 0 && prev >= (decl & 0xff)) {
                    fn_82AA1C90(w, "//      Error: usageAndIndex field isn't sorted.");
                    fn_82AA2720(w, "\\line");
                    fn_82AA1C90(w, "\n");
                }
                prev = decl & 0xff;
                decl_p++;
            }
            fn_82AA2720(w, "\\line");
            fn_82AA1C90(w, "\n");
        }
        fn_82AA2720(w, "\\cf3");
    }
    return hr;
}
