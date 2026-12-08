extern "C" void *lbl_831E7E64;
extern "C" int lbl_831E7E78;
extern "C" float lbl_82002AE0;

extern "C" void *fn_8267B890(void *heap, unsigned int size, int flags);
extern "C" void *fn_82685408(void *mem);
extern "C" void fn_82684998(void *self, void *opener, void *zlib, void *other);
extern "C" void fn_8267C4F0(void *p);
extern "C" void fn_82BFE230(void *desc, void *dst);
extern "C" void *__cdecl memset(void *dst, int c, unsigned int n);

template<class T> struct GPtr {
    T *p;
    GPtr(T *o) : p(o) {}
};

struct Loader_8266E628;

class __declspec(novtable) GFxState {
public:
    virtual void vfn0();
    int RefCount;
    int SType;
    GFxState(int t) : RefCount(1), SType(t) {}
    void *operator new(unsigned int, void *mem) { return mem; }
    void operator delete(void *, void *) {}
};

class GFxZlibSupport : public GFxState {
public:
    GFxZlibSupport() : GFxState(0x1e) {}
};

class __declspec(novtable) FileOpenerBase_8266E628 : public GFxState {
public:
    FileOpenerBase_8266E628() : GFxState(10) { lbl_831E7E78 = 0; }
};

class GFxFileOpener : public FileOpenerBase_8266E628 {
public:
    GFxFileOpener() {}
};

struct Elem_8266E628 {
    int f00, f04, f08, f0c, f10, f14, f18, f1c, f20, f24, f28;
    float f2c, f30;
    int f34;
}; /* 0x38 */

struct Obj_8266E628 {
    int pad00[4];
    int f10, f14, f18, f1c, f20, f24, f28, f2c; /* 0x10..0x2f */
    int pad30[0x26];                            /* 0x30..0xc7 */
    int fc8;                                    /* 0xc8 */
    int padcc[3];                               /* 0xcc..0xd7 */
    int fd8, fdc, fe0;                          /* 0xd8..0xe3 */
    int pade4;
    int fe8, fec, ff0, ff4;                     /* 0xe8..0xf7 */
    Elem_8266E628 elems[4];                     /* 0xf8..0x1d7 */
    int f1d8, f1dc, f1e0, f1e4, f1e8, pad1ec, f1f0;
};

struct Desc_8266E628 {
    int type;
    int f04, f08, f0c;
    int f10;
    int f14, f18;
    int size;
    int f20, f24, f28, f2c, f30;
}; /* 0x34 */

extern "C" Obj_8266E628 *fn_8266E628(Obj_8266E628 *self)
{
    Desc_8266E628 d;
    Elem_8266E628 *el;
    float v;
    int i;
    void *m;

    m = fn_8267B890(lbl_831E7E64, 0x10, 0);
    GPtr<Loader_8266E628> a(m ? (Loader_8266E628 *)fn_82685408(m) : 0);
    GPtr<GFxZlibSupport> zlib(new (fn_8267B890(lbl_831E7E64, sizeof(GFxZlibSupport), 0)) GFxZlibSupport());
    GPtr<GFxFileOpener> opener(new (fn_8267B890(lbl_831E7E64, sizeof(GFxFileOpener), 0)) GFxFileOpener());
    fn_82684998(self, &opener, &zlib, &a);
    if (opener.p != 0) fn_8267C4F0(opener.p);
    if (zlib.p != 0) fn_8267C4F0(zlib.p);
    if (a.p != 0) fn_8267C4F0(a.p);

    self->f10 = 0;
    self->f14 = 0;
    self->f18 = 0;
    self->f1c = 0;
    self->f20 = 0;
    self->f24 = 0;
    self->f28 = 0;
    self->f2c = 0;
    self->fc8 = 0;
    self->fd8 = 0;
    self->fdc = 0;
    self->fe0 = 0;
    self->fe8 = 0;
    self->fec = 0;
    self->ff0 = 0;
    self->ff4 = 0;
    v = lbl_82002AE0;
    el = self->elems;
    for (i = 0; i < 4; i++) {
        Elem_8266E628 *e = &el[i];
        e->f30 = v;
        e->f04 = 0;
        e->f08 = 0;
        e->f0c = e->f10 = 0;
        e->f14 = e->f18 = 1;
        e->f1c = e->f20 = e->f24 = e->f28 = 0;
        e->f34 = 0;
        e->f2c = v;
    }
    self->f1d8 = 0;
    self->f1dc = 0;
    self->f1e0 = 0;
    self->f1e4 = 0;
    self->f1e8 = 0;
    self->f1f0 = 0;
    for (i = 0; i < 4; i++) {
        el[i].f00 = 0;
    }

    memset(&d.f04, 0, 0x30);
    d.type = 8;
    d.f10 = -1;
    d.size = sizeof(d);
    fn_82BFE230(&d, &self->fe8);
    return self;
}
