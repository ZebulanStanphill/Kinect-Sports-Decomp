typedef struct Writer_82AA4948 Writer_82AA4948;

typedef struct Section_82AA4948 {
    unsigned int offset;
    unsigned int size;
} Section_82AA4948;

typedef struct ShaderHeader_82AA4948 {
    char pad0[0x8];
    unsigned int constantsA;      /* 0x08 */
    unsigned int constantsB;      /* 0x0c */
    unsigned int controlFlowMask; /* 0x10 */
    unsigned int counts;          /* 0x14 */

    union {
        struct {
            unsigned short samplingPattern; /* 0x18 */
            unsigned short paramShade;      /* 0x1a */
        } ps;

        unsigned int inputCount; /* 0x18 */
    } u;

    unsigned int inputSkip; /* 0x1c */
} ShaderHeader_82AA4948;

extern const unsigned int lbl_820D3C10[2];
extern const char *lbl_8315FC18[32];
extern char lbl_82196F10[];
extern char lbl_82196F18[];

extern void fn_82AA1C90(Writer_82AA4948 *w, const char *format, ...);
extern void fn_82AA2720(Writer_82AA4948 *w, const char *text);
extern void fn_82AA4498(Writer_82AA4948 *w, const char *name);
extern void fn_82AA4500(Writer_82AA4948 *w, int unused, unsigned int verbose, unsigned char isPixel,
                        unsigned int constantsA, unsigned int constantsB, unsigned char *needLine);

int fn_82AA4948(unsigned int flags, int kind, unsigned int *data, unsigned int size, Writer_82AA4948 *w,
                int index)
{
    unsigned int offset;
    ShaderHeader_82AA4948 *header;
    unsigned int *decls;
    unsigned int *decl;
    unsigned int counts;
    unsigned int constantsA;
    unsigned int constantsB;
    unsigned char verbose;
    unsigned char isPixel;
    unsigned char customOrder;
    unsigned char hasDecls;
    unsigned int interpolators;
    unsigned int interpolants;
    unsigned int components;
    unsigned int mask;
    unsigned int centroid;
    unsigned int noInterpolation;
    unsigned int bit;
    unsigned int i;
    unsigned int n;
    unsigned char usage;
    unsigned int usageIndex;
    unsigned int swizzle;

    if (size < 0x24) {
        return 0x80070057;
    }
    isPixel = kind == 0;
    offset = ((Section_82AA4948 *)data)[index + 3].offset;
    if (offset != 0) {
        header = (ShaderHeader_82AA4948 *)((char *)data + offset);
        decls = (unsigned int *)((char *)header + lbl_820D3C10[kind]);
        counts = header->counts;
        constantsA = header->constantsA;
        constantsB = header->constantsB;
        customOrder = (kind == 0) ? (counts >> 17) & 1 : (counts >> 18) & 1;
        verbose = (flags >> 7) & 1;

        fn_82AA4498(w, "config");
        fn_82AA1C90(w, " AutoSerialize=false");
        fn_82AA2720(w, "\\line");
        fn_82AA1C90(w, "\n");
        fn_82AA4498(w, "config");
        fn_82AA1C90(w, " AutoResource=false");
        fn_82AA2720(w, "\\line");
        fn_82AA1C90(w, "\n");
        {
            unsigned char needLine;

            needLine = 1;
            if (verbose || customOrder) {
                fn_82AA4498(w, "config");
                fn_82AA1C90(w, " CustomInterpolatorOrder=%s", customOrder ? lbl_82196F18 : lbl_82196F10);
                fn_82AA2720(w, "\\line");
                fn_82AA1C90(w, "\n");
                needLine = 1;
            }
            fn_82AA4500(w, 0, verbose, isPixel, constantsA, constantsB, &needLine);
            if (needLine) {
                fn_82AA2720(w, "\\line");
                fn_82AA1C90(w, "\n");
            }
        }

        if (flags & 0x100) {
            fn_82AA2720(w, "\\cf4");
            mask = header->controlFlowMask;
            if (verbose || mask != 0) {
                fn_82AA1C90(w, "// ControlFlowConstantMask: Integer 0x%4x  Boolean 0x%1x", mask & 0xffff,
                            (mask >> 16) & 0xf);
                fn_82AA2720(w, "\\line");
                fn_82AA1C90(w, "\n");
            }
            if (verbose || (counts & 0x1f) != 0) {
                fn_82AA1C90(w, "// interpolators: %d interpolants: %d, components: %d", counts & 0x1f,
                            (counts >> 5) & 0x1f, (counts >> 10) & 0x7f);
                fn_82AA2720(w, "\\line");
                fn_82AA1C90(w, "\n");
            }
            interpolators = counts & 0x1f;
            interpolants = (counts >> 5) & 0x1f;
            if (interpolators > interpolants) {
                fn_82AA1C90(w, "//  error: interpolators > interpolants");
                fn_82AA2720(w, "\\line");
                fn_82AA1C90(w, "\n");
            }
            components = (counts >> 10) & 0x7f;
            if (components < interpolants) {
                fn_82AA1C90(w, "//  error: components > interpolants");
                fn_82AA2720(w, "\\line");
                fn_82AA1C90(w, "\n");
            }
            if (components > interpolators * 4) {
                fn_82AA1C90(w, "//  error: components > interpolators * 4");
                fn_82AA2720(w, "\\line");
                fn_82AA1C90(w, "\n");
            }
            fn_82AA1C90(w, "// UsesMemexport: %s", (data[0] & 0x10) ? lbl_82196F18 : lbl_82196F10);
            fn_82AA2720(w, "\\line");
            fn_82AA1C90(w, "\n");
            fn_82AA2720(w, "\\cf3");
        }
        fn_82AA2720(w, "\\cf4");

        hasDecls = 0;
        if (isPixel) {
            unsigned int sampling = ~header->u.ps.samplingPattern;
            unsigned int paramShade = ~header->u.ps.paramShade;

            n = (counts >> 5) & 0x1f;
            decl = decls;
            for (i = 0; i < n; i++) {
                hasDecls = 1;
                usage = ((const unsigned char *)decl)[3];
                usageIndex = usage & 0xf;
                bit = 1 << i;
                centroid = sampling & bit;
                noInterpolation = paramShade & bit;
                fn_82AA2720(w, "\\cf2");
                fn_82AA1C90(w, "dcl_%s", lbl_8315FC18[usage >> 4]);
                if (usageIndex != 0) {
                    fn_82AA1C90(w, "%d", usageIndex);
                }
                if (centroid) {
                    fn_82AA1C90(w, "_centroid");
                } else if (noInterpolation) {
                    fn_82AA1C90(w, "_nointerpolation");
                }
                fn_82AA2720(w, "\\cf3");
                fn_82AA1C90(w, " r%d", (*decl >> 8) & 0xf);
                swizzle = (*decl >> 12) & 0xf;
                if (swizzle != 0xf) {
                    fn_82AA1C90(w, ".%s", lbl_8315FC18[16 + swizzle]);
                }
                fn_82AA2720(w, "\\line");
                fn_82AA1C90(w, "\n");
                decl++;
            }
        } else {
            n = header->u.inputCount;
            decl = decls;
            for (i = 0; i < n; i++) {
                hasDecls = 1;
                usage = ((const unsigned char *)decl)[3];
                usageIndex = usage & 0xf;
                fn_82AA2720(w, "\\cf2");
                fn_82AA1C90(w, "dcl_%s", lbl_8315FC18[usage >> 4]);
                if (usageIndex != 0) {
                    fn_82AA1C90(w, "%d", usageIndex);
                }
                fn_82AA2720(w, "\\cf3");
                fn_82AA1C90(w, " r%d", (*decl >> 8) & 1);
                swizzle = (*decl >> 9) & 0xf;
                if (swizzle != 0xf) {
                    fn_82AA1C90(w, ".%s", lbl_8315FC18[16 + swizzle]);
                }
                fn_82AA2720(w, "\\line");
                fn_82AA1C90(w, "\n");
                decl++;
            }
            decl = decls + header->inputSkip + header->u.inputCount;
            n = (counts >> 5) & 0x1f;
            for (i = 0; i < n; i++) {
                hasDecls = 1;
                usage = ((const unsigned char *)decl)[3];
                usageIndex = usage & 0xf;
                fn_82AA2720(w, "\\cf2");
                fn_82AA1C90(w, "dcl_%s", lbl_8315FC18[usage >> 4]);
                if (usageIndex != 0) {
                    fn_82AA1C90(w, "%d", usageIndex);
                }
                fn_82AA2720(w, "\\cf3");
                fn_82AA1C90(w, " o%d", (*decl >> 8) & 0xf);
                swizzle = (*decl >> 12) & 0xf;
                if (swizzle != 0xf) {
                    fn_82AA1C90(w, ".%s", lbl_8315FC18[16 + swizzle]);
                }
                fn_82AA2720(w, "\\line");
                fn_82AA1C90(w, "\n");
                decl++;
            }
        }
        fn_82AA2720(w, "\\cf3");
        if (hasDecls) {
            fn_82AA2720(w, "\\line");
            fn_82AA1C90(w, "\n");
        }
    }
    return 0;
}
