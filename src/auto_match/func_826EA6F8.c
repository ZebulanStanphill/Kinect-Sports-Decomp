typedef struct ErrMgr_826EA6F8 { void (*error_exit)(); } ErrMgr_826EA6F8;

typedef struct Cinfo_826EA6F8 {
    ErrMgr_826EA6F8 *err;
    char pad4[0x14];
    void *src;
} Cinfo_826EA6F8;

typedef struct Source_826EA6F8 {
    int data;
    int size;
    int unused[5];
} Source_826EA6F8;

typedef struct Loader_826EA6F8 {
    void *vtbl;
    int f4;
    Cinfo_826EA6F8 cinfo;
    char pad[0x1b8 - 0x24];
    ErrMgr_826EA6F8 jerr;
    char pad2[0x304 - 0x1bc];
    void *jmpbuf;
    unsigned char b308;
    unsigned char b309;
} Loader_826EA6F8;

extern void *fn_8267B890(void *heap, int size, int flags);
extern void *fn_8267B8F0(void *heap, int size, int align, int flags);
extern int fn_826EA070(Cinfo_826EA6F8 *c, ErrMgr_826EA6F8 *e);
extern void fn_826EA0C0(Cinfo_826EA6F8 *c, ErrMgr_826EA6F8 *e, int a);
extern void fn_826EA5C8();
extern void *fn_826EA6A0(void *mem, const Source_826EA6F8 *src);
extern ErrMgr_826EA6F8 *jpeg_std_error(ErrMgr_826EA6F8 *e);
extern char lbl_8200D84C[];
extern void *lbl_831E7E64;

Loader_826EA6F8 *fn_826EA6F8(Loader_826EA6F8 *o, int unused, int data, int size)
{
    ErrMgr_826EA6F8 *e;
    void *mem;

    o->vtbl = lbl_8200D84C;
    o->jmpbuf = fn_8267B8F0(lbl_831E7E64, 0x540, 0x20, 0);
    o->b309 = 0;
    e = &o->jerr;
    o->b308 = 0;
    {
    Source_826EA6F8 desc = {0};
    desc.size = size;
    desc.data = data;
    { ErrMgr_826EA6F8 *r = jpeg_std_error(e); e->error_exit = fn_826EA5C8; o->cinfo.err = r; }
    if (fn_826EA070(&o->cinfo, e) != 0) {
        mem = fn_8267B890(lbl_831E7E64, 0x824, 0);
        o->cinfo.src = mem != 0 ? fn_826EA6A0(mem, &desc) : 0;
        fn_826EA0C0(&o->cinfo, e, 0);
    }
    }
    return o;
}
