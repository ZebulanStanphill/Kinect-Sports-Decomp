typedef struct Stream_82FF8D30 Stream_82FF8D30;
typedef struct StreamVt_82FF8D30 {
    void *s0;
    void *s1;
    void *s2;
    void *s3;
    unsigned int (*getSize)(Stream_82FF8D30 *s);
    void *s5;
    void *s6;
    void *s7;
    int (*read)(Stream_82FF8D30 *s, unsigned __int64 n, int flags, unsigned __int64 *done);
} StreamVt_82FF8D30;
struct Stream_82FF8D30 {
    StreamVt_82FF8D30 *vt;
};

typedef struct Desc_82FF8D30 {
    int a;
    int b;
    int c;
    int d;
    unsigned char e;
} Desc_82FF8D30;

typedef struct Mgr_82FF8D30 Mgr_82FF8D30;
typedef struct MgrVt_82FF8D30 {
    void *s0;
    void *s1;
    int (*open)(Mgr_82FF8D30 *m, int key, Desc_82FF8D30 *d, int x, Stream_82FF8D30 **out, int y);
} MgrVt_82FF8D30;
struct Mgr_82FF8D30 {
    MgrVt_82FF8D30 *vt;
};

typedef struct Self_82FF8D30 {
    void *buf;
    int f4;
    int f8;
    unsigned int cap;
    unsigned int size;
    int f14;
    int f18;
    Stream_82FF8D30 *stream;
} Self_82FF8D30;

extern void *fn_82FA5100(void *heap, unsigned int size, int align);
extern void fn_82FA52E0(void *heap, void *p);
extern int fn_82FF8988(Self_82FF8D30 *self, unsigned int n, unsigned int *out);
extern void *lbl_831BC768;
extern Mgr_82FF8D30 *lbl_83265044;

int fn_82FF8D30(Self_82FF8D30 *self, int key, unsigned int n, int p4, unsigned char p5)
{
    Desc_82FF8D30 d;
    int r;
    unsigned int size;
    unsigned __int64 got;
    unsigned int out;
    unsigned int rem;

    d.a = 0;
    d.d = 0;
    d.c = 0;
    d.b = p4;
    d.e = p5;
    r = lbl_83265044->vt->open(lbl_83265044, key, &d, 0, &self->stream, 1);
    if (r != 1) {
        d.e = 0;
        r = lbl_83265044->vt->open(lbl_83265044, key, &d, 0, &self->stream, 1);
        if (r != 1)
            return r;
    }
    size = self->stream->vt->getSize(self->stream);
    self->size = size;
    if (size == 0)
        return 2;
    if (self->cap < size) {
        if (self->buf != 0)
            fn_82FA52E0(lbl_831BC768, self->buf);
        size = self->size;
        if (size <= 0x8000)
            size = 0x8000;
        self->cap = size;
        self->buf = fn_82FA5100(lbl_831BC768, size, 0x20);
    }
    if (self->buf == 0)
        return 0x34;
    if (n != 0) {
        got = 0;
        r = self->stream->vt->read(self->stream, (unsigned __int64)n, 0, &got);
        if (r == 1) {
            rem = n - (unsigned int)got;
            r = fn_82FF8988(self, rem, &out);
            if (out != rem)
                r = 2;
        }
    }
    return r;
}
