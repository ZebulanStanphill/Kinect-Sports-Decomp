typedef struct Writer_82AA3680 Writer_82AA3680;

typedef struct VertexShader_82AA3680 {
    char pad0[0x14];
    unsigned int counts;
    unsigned int codeWords;
    unsigned int inputCount;
    unsigned int patchCount;
} VertexShader_82AA3680;

extern const char *lbl_8315FC18[];
extern const char *lbl_8315FF78[];
extern char lbl_82196582[];

extern void fn_82AA1C90(Writer_82AA3680 *w, const char *format, ...);
extern void fn_82AA2720(Writer_82AA3680 *w, const char *text);
extern int fn_82AA31E8(unsigned int flags, int kind, int size, VertexShader_82AA3680 *shader,
                       Writer_82AA3680 *w, unsigned int offset, int unused, unsigned int **out);

static __forceinline void NewLine(Writer_82AA3680 *w)
{
    fn_82AA2720(w, "\\line");
    fn_82AA1C90(w, "\n");
}

int fn_82AA3680(VertexShader_82AA3680 *shader, Writer_82AA3680 *w, unsigned int offset, int unused,
                unsigned int flags)
{
    unsigned int *base, *decls, *patches;
    unsigned int count, inputs, size, patchCount, i, j, prev;
    int hr;
    {
        unsigned int *words;
        hr = fn_82AA31E8(flags, 0, 0x24, shader, w, offset, unused, &words);
        if (hr >= 0)
            base = words;
    }
    if (hr >= 0 && (flags & 0x100)) {

        const char **usageNames = lbl_8315FC18;
        const char *lineBreak = "\\line";
        const char *newline = "\n";
        const char *tableColor = "\\cf4";
        const char *normalColor = "\\cf3";
        size = shader->codeWords;
        inputs = shader->inputCount;
        if (inputs != 0) {
            fn_82AA2720(w, lineBreak);
            fn_82AA1C90(w, newline);
            fn_82AA2720(w, tableColor);
            decls = base + size;
            fn_82AA1C90(w, "// Input declaration patch table:");
            NewLine(w);
            for (i = 0; i < inputs; i++) {
                unsigned int decl = decls[i];

                fn_82AA1C90(w, "// %d: dcl_%s%d at %d (%x)", i, usageNames[(decl >> 12) & 15],
                            (decl >> 16) & 15, decl & 0xfff, decl & 0xfff);
                if (decl & 0x400000) {
                    fn_82AA1C90(w, " (use texture cache)");
                }
                if (((decl >> 20) & 3) != 0) {
                    fn_82AA1C90(w, " %s", lbl_8315FF78[(decl >> 20) & 3]);
                }
                NewLine(w);
            }
            fn_82AA2720(w, normalColor);
        }
        count = (shader->counts >> 5) & 31;
        if (count != 0) {
            NewLine(w);
            fn_82AA2720(w, tableColor);
            decls = base + size + inputs;
            patches = base + (count + inputs + size);
            patchCount = shader->patchCount;
            fn_82AA1C90(w, "// Output declaration table:");
            NewLine(w);
            prev = 0;
            for (i = 0; i < count; i++, decls++) {
                unsigned int decl = *decls;
                unsigned int usage = (decl >> 4) & 15;
                unsigned int index = decl & 15;
                unsigned int mask = (decl >> 12) & 15;
                unsigned int reg = (decl >> 8) & 15;
                fn_82AA1C90(w, "// [%d] %s%d o%d.%s%s%s%s", i, usageNames[usage], index, reg,
                            mask & 1 ? "x" : lbl_82196582, mask & 2 ? "y" : lbl_82196582,
                            mask & 4 ? "z" : lbl_82196582, mask & 8 ? "w" : lbl_82196582);
                NewLine(w);
                if (i != 0 && prev >= (decl & 0xff)) {
                    fn_82AA1C90(w, "//      Error: usageAndIndex field isn't sorted.");
                    NewLine(w);
                }
                prev = decl & 0xff;
                for (j = (decl >> 16) & 0xfff; j < patchCount; j++) {
                    unsigned int patch = patches[j];
                    fn_82AA1C90(w, "//    [%d] %d", j, patch & 0xfff);
                    NewLine(w);
                    if (patch & 0x1000)
                        break;
                }
                if (j >= patchCount) {
                    fn_82AA1C90(w, "//     error: ran off the end of the output patch table.");
                    NewLine(w);
                }
                NewLine(w);
            }
            fn_82AA2720(w, normalColor);
        }
    }
    return hr;
}
