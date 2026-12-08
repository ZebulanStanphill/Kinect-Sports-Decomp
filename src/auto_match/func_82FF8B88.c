typedef struct Stream_82FF8B88 Stream_82FF8B88;

typedef struct StreamVt_82FF8B88 {
    void *s0;
    void *s4;
    void *s8;
    void *sc;
    unsigned int (*GetSize)(Stream_82FF8B88 *self);
    void *s14;
    void *s18;
    void *s1c;
    int (*Seek)(Stream_82FF8B88 *self, unsigned __int64 offset, int origin,
                unsigned __int64 *newPos);
} StreamVt_82FF8B88;

struct Stream_82FF8B88 {
    StreamVt_82FF8B88 *vt;
};

typedef struct Params_82FF8B88 {
    int a;
    int b;
    int c;
    int d;
    unsigned char e;
} Params_82FF8B88;

typedef struct Mgr_82FF8B88 Mgr_82FF8B88;

typedef struct MgrVt_82FF8B88 {
    void *s0;
    void *s4;
    void *s8;
    int (*Open)(Mgr_82FF8B88 *self, int name, Params_82FF8B88 *params, int flags,
                Stream_82FF8B88 **out, int mode);
} MgrVt_82FF8B88;

struct Mgr_82FF8B88 {
    MgrVt_82FF8B88 *vt;
};

typedef struct Obj_82FF8B88 {
    void *buf;                    /* 0x00 */
    int f4;                       /* 0x04 */
    int f8;                       /* 0x08 */
    unsigned int cap;             /* 0x0c */
    unsigned int size;            /* 0x10 */
    int f14;                      /* 0x14 */
    int f18;                      /* 0x18 */
    Stream_82FF8B88 *stream;      /* 0x1c */
} Obj_82FF8B88;

extern Mgr_82FF8B88 *lbl_83265044;
extern void *lbl_831BC768;
extern void fn_82FA52E0(void *heap, void *ptr);
extern void *fn_82FA5100(void *heap, unsigned int size, unsigned int align);
extern int fn_82FF8988(Obj_82FF8B88 *p, unsigned int n, unsigned int *got);

int fn_82FF8B88(Obj_82FF8B88 *p, int name, unsigned int n)
{
    Params_82FF8B88 s;
    unsigned __int64 pos;
    unsigned int got;
    unsigned int sz;
    int hr;

    s.a = 0;
    s.b = 0;
    s.e = 1;
    s.d = 0;
    s.c = 0;
    hr = lbl_83265044->vt->Open(lbl_83265044, name, &s, 0, &p->stream, 1);
    if (hr != 1) {
        s.e = 0;
        hr = lbl_83265044->vt->Open(lbl_83265044, name, &s, 0, &p->stream, 1);
        if (hr != 1) {
            return hr;
        }
    }
    sz = p->stream->vt->GetSize(p->stream);
    p->size = sz;
    if (sz == 0) {
        return 2;
    }
    if (p->cap < sz) {
        if (p->buf != 0) {
            fn_82FA52E0(lbl_831BC768, p->buf);
        }
        sz = p->size;
        if (sz <= 0x8000) {
            sz = 0x8000;
        }
        p->cap = sz;
        p->buf = fn_82FA5100(lbl_831BC768, sz, 0x20);
    }
    if (p->buf == 0) {
        return 0x34;
    }
    if (n != 0) {
        pos = 0;
        hr = p->stream->vt->Seek(p->stream, n, 0, &pos);
        if (hr == 1) {
            n -= (unsigned int)pos;
            hr = fn_82FF8988(p, n, &got);
            if (got != n) {
                hr = 2;
            }
        }
    }
    return hr;
}
