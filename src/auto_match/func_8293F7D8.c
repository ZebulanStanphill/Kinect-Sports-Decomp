typedef struct Translator_8293F7D8 {
    int f0;
    int f4;
    char pad8[0x4c - 0x8];
    int f4c;
    int f50;
    char pad54[0x64 - 0x54];
    int f64;
    char pad68[0x7c - 0x68];
    int f7c;
    int f80;
    char pad84[0x138 - 0x84];
    int f138;
    int f13c;
    char pad140[0x150 - 0x140];
} Translator_8293F7D8;

typedef struct ShaderInfo_8293F7D8 {
    int type;            /* 0x00 */
    int pad4;            /* 0x04 */
    const char *version; /* 0x08 */
} ShaderInfo_8293F7D8;

/* "xps_3_0" and "xvs_3_0": named string arrays of the shader library, not pooled literals. */
extern const char lbl_8202D594[];
extern const char lbl_8202D59C[];

extern int strcmp(const char *a, const char *b);
extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *p, unsigned int flags);
extern void fn_828FA8D8(void *log, void *location, int code, const char *fmt, ...);
extern int fn_8293F5D8(Translator_8293F7D8 *o, void *stream, void *b, int mode, void *x, void *y);
extern int fn_8293DE90(Translator_8293F7D8 *o, void *out, void *y);
extern void fn_829371F8(Translator_8293F7D8 *o);

static __forceinline Translator_8293F7D8 *construct(Translator_8293F7D8 *o)
{
    o->f0 = 0;
    o->f4 = 0;
    o->f64 = 0;
    o->f138 = 0;
    o->f13c = 0;
    o->f80 = 0;
    o->f7c = 1;
    o->f4c = 0;
    o->f50 = 0;
    return o;
}

int fn_8293F7D8(void *stream, ShaderInfo_8293F7D8 *info, void *b, void *log, void *out, void *y)
{
    Translator_8293F7D8 *o;
    void *m;
    int hr;
    int vertex;
    unsigned char pixel;
    int mode;

    mode = 0;
    vertex = strcmp(info->version, lbl_8202D59C);
    pixel = strcmp(info->version, lbl_8202D594) == 0;
    if ((info->type != 9 || vertex != 0) && !pixel) {
        fn_828FA8D8(log, info, 0x7d1, "Unknown shader microcode version.");
        hr = 0x88760b59;
    } else {
        if (pixel) {
            mode = 1;
        }
        m = fn_8265C940(0x150, 0x24810000);
        o = m != 0 ? construct((Translator_8293F7D8 *)m) : 0;
        if (o == 0) {
            hr = 0x8007000e;
        } else {
            hr = fn_8293F5D8(o, stream, b, mode, log, y);
            if (hr >= 0) {
                hr = fn_8293DE90(o, out, y);
            }
            fn_829371F8(o);
            fn_8265C990(o, 0x24810000);
        }
    }
    return hr;
}
