typedef struct ShaderHeader_82AA5208 {
    unsigned int flags;        /* 0x00 */
    unsigned int codeOffset;   /* 0x04 */
    unsigned int codeSize;     /* 0x08 */
    unsigned int constsOffset; /* 0x0c */
} ShaderHeader_82AA5208;

typedef struct Writer_82AA5208 {
    char *buffer;        /* 0x00 */
    unsigned int size;   /* 0x04 */
    int result;          /* 0x08 */
    int rtf;             /* 0x0c */
    unsigned int length; /* 0x10 */
} Writer_82AA5208;

extern const char *lbl_8315FF98;
extern const char *lbl_8315FF9C;
extern const char *lbl_8315FFA0[2];
extern const char *lbl_8315FFA8;

extern void fn_82AA1C90(Writer_82AA5208 *w, const char *format, ...);
extern int fn_82AA2668(Writer_82AA5208 *w, int type, ShaderHeader_82AA5208 *shader, unsigned int end);
extern void fn_82AA2720(Writer_82AA5208 *w, const char *text);
extern int fn_82AA3310(void *consts, Writer_82AA5208 *w);
extern int fn_82AA3AA8(unsigned int flags, int type, ShaderHeader_82AA5208 *shader, unsigned int end,
                       void *code, unsigned int codeSize, Writer_82AA5208 *w, int pass);
extern int fn_82AA3E10(void *context, int type, int pass, Writer_82AA5208 *w);
extern void fn_82AA4498(Writer_82AA5208 *w, const char *text);
extern void fn_82AA4860(unsigned int flags, int type, ShaderHeader_82AA5208 *shader, unsigned int end,
                        Writer_82AA5208 *w);
extern int fn_82AA4948(unsigned int flags, int type, ShaderHeader_82AA5208 *shader, unsigned int end,
                       Writer_82AA5208 *w, int pass);
extern int fn_82AA5158(Writer_82AA5208 *w, int type, ShaderHeader_82AA5208 *shader, unsigned int end,
                       void *context, int pass);

int fn_82AA5208(ShaderHeader_82AA5208 *shader, unsigned int shaderSize, unsigned int flags, char *buffer,
                unsigned int bufferSize, void *context)
{
    Writer_82AA5208 w;
    unsigned int end;
    int type;
    int hr;
    unsigned int consts;

    if (shader == 0 || shaderSize < 4 || buffer == 0)
        return 0x80070057;
    w.buffer = buffer;
    w.size = bufferSize;
    w.result = 0;
    w.rtf = 0;
    w.length = 0;
    if (flags & 3)
        return 0x80070057;
    w.rtf = (flags >> 4) & 1;
    fn_82AA2720(
        &w, "{\\rtf1\\ansi\\ansicpg1252\\deff0\\deflang1033{\\fonttbl{\\f0\\fswiss\\fprq2\\fcharset0 Arial;}"
            "{\\f1\\fmodern\\fprq1\\fcharset0 Courier New;}}\n");
    fn_82AA2720(&w, "{\\colortbl ;\\red128\\green128\\blue128;\\red0\\green0\\blue255;\\red0\\green0\\blue0;"
                    "\\red192\\green192\\blue192;\\red0\\green128\\blue128;}\n");
    fn_82AA2720(&w, "{\\*\\generator CPixCpp;}\\viewkind4\\uc1\\pard\\sb100\\sa100");
    type = shader->flags & 1;
    end = shader->codeSize + shader->codeOffset;
    fn_82AA2720(&w, lbl_8315FFA8);
    fn_82AA1C90(&w, "// Shader type: ");
    if (type <= 1)
        fn_82AA1C90(&w, "%s ", lbl_8315FFA0[type]);
    else
        fn_82AA1C90(&w, "unknown (%d)", type);
    fn_82AA1C90(&w, "\n\n");
    fn_82AA2720(&w, lbl_8315FF9C);
    fn_82AA2720(&w, lbl_8315FF98);
    fn_82AA4860(flags, type, shader, end, &w);
    hr = fn_82AA2668(&w, type, shader, end);
    if (hr < 0)
        return hr;
    hr = fn_82AA4948(flags, type, shader, end, &w, 0);
    if (hr >= 0) {
        hr = fn_82AA5158(&w, type, shader, end, context, 0);
        if (hr >= 0)
            hr = fn_82AA3AA8(flags, type, shader, end, shader->codeOffset + (char *)shader, shader->codeSize,
                             &w, 0);
    }
    if (flags & 0x800) {
        hr = fn_82AA3E10(context, type, 0, &w);
        if (hr < 0)
            return hr;
    } else if (hr < 0)
        return hr;
    if (shader->flags & 0x20) {
        fn_82AA4498(&w, "zpass");
        fn_82AA2720(&w, "\\line");
        fn_82AA1C90(&w, "\n");
        hr = fn_82AA4948(flags, type, shader, end, &w, 1);
        if (hr < 0)
            return hr;
        hr = fn_82AA5158(&w, type, shader, end, context, 1);
        if (hr < 0)
            return hr;
        hr = fn_82AA3AA8(flags, type, shader, end, shader->codeOffset + (char *)shader, shader->codeSize, &w,
                         1);
        if (hr < 0)
            return hr;
        if (flags & 0x800) {
            hr = fn_82AA3E10(context, type, 1, &w);
            if (hr < 0)
                return hr;
        }
    }
    consts = shader->constsOffset;
    if (consts != 0) {
        fn_82AA2720(&w, "\\cf4");
        hr = fn_82AA3310((char *)shader + consts, &w);
        if (hr < 0)
            return hr;
        fn_82AA2720(&w, "\\cf3");
    }
    fn_82AA2720(&w, "}\n");
    return w.result;
}
