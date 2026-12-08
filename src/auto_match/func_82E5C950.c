typedef struct Obj_82E5C950 Obj_82E5C950;

typedef struct Vtbl_82E5C950 {
    void *slots[11];
    unsigned __int64 (*GetSize)(Obj_82E5C950 *self);
} Vtbl_82E5C950;

struct Obj_82E5C950 {
    Vtbl_82E5C950 *vt;           /* 0x00 */
    int pad04;                   /* 0x04 */
    int pad08;                   /* 0x08 */
    unsigned int f0c;            /* 0x0c */
    unsigned char f10[0x10];     /* 0x10 */
    unsigned char f20[0x08];     /* 0x20 */
    unsigned char stream[0x18];  /* 0x28 */
    unsigned int remaining;      /* 0x40 */
    int pad44;                   /* 0x44 */
    unsigned char f48[0x10];     /* 0x48 */
    unsigned char f58[0x10];     /* 0x58 */
    unsigned char f68[0x08];     /* 0x68 */
    unsigned short f70;          /* 0x70 */
    unsigned short pad72;        /* 0x72 */
    unsigned int f74;            /* 0x74 */
    void *buf78;                 /* 0x78 */
    unsigned int len7c;          /* 0x7c */
    void *buf80;                 /* 0x80 */
    unsigned int len84;          /* 0x84 */
};

extern void fn_82E4FE40(void *p);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern int fn_82E57620(void *dst, void *stream);
extern int fn_82E576A8(void *dst, void *stream);
extern int fn_82E57738(unsigned short *dst, void *stream);
extern int fn_82E57820(void *buf, void *stream, unsigned int len);
extern int fn_82E59EC8(unsigned int *dst, void *stream);
extern int fn_82E5BDC0(Obj_82E5C950 *self, void *buf, void *stream, unsigned int len);

int fn_82E5C950(Obj_82E5C950 *p, unsigned int *out)
{
    unsigned int size;
    unsigned int need;
    int hr;
    void *stream;
    void *buf;
    unsigned short hdr;
    unsigned int dummy;

    if (p->f0c == 0)
        return (int)0xC00D36B6;
    size = p->remaining;
    if (out == 0)
        return (int)0x80070057;
    *out = 0;
    if (size < 0x4e) {
        *out = 0x4e;
        hr = (int)0xC00D36B1;
        goto done;
    }
    stream = p->stream;
    fn_82E57620(p->f10, stream);
    fn_82E576A8(p->f20, stream);
    hr = fn_82E57620(p->f48, stream);
    if (hr < 0) goto done;
    hr = fn_82E57620(p->f58, stream);
    if (hr < 0) goto done;
    hr = fn_82E576A8(p->f68, stream);
    if (hr < 0) goto done;
    hr = fn_82E59EC8(&p->len7c, stream);
    if (hr < 0) goto done;
    hr = fn_82E59EC8(&p->len84, stream);
    if (hr < 0) goto done;
    hdr = 0;
    hr = fn_82E57738(&hdr, stream);
    if (hr < 0) goto done;
    p->f70 = hdr & 0x7f;
    p->f74 = hdr & 0xFFFF8000u;
    hr = fn_82E59EC8(&dummy, stream);
    if (hr < 0) goto done;
    need = p->len84 + p->len7c + 0x4e;
    if (size < need) {
        *out = need;
        hr = (int)0xC00D36B1;
        goto done;
    }
    if (p->buf78 != 0)
        fn_82E4FE40(p->buf78);
    p->buf78 = 0;
    if (p->len7c != 0) {
        buf = fn_82E50BE8(p->len7c, 0, 0, 0, 0);
        p->buf78 = buf;
        if (buf == 0) {
            hr = (int)0x8007000E;
            goto done;
        }
        hr = fn_82E5BDC0(p, buf, stream, p->len7c);
        if (hr < 0) goto done;
    }
    if (p->buf80 != 0)
        fn_82E4FE40(p->buf80);
    p->buf80 = 0;
    if (p->len84 != 0) {
        buf = fn_82E50BE8(p->len84, 0, 0, 0, 0);
        p->buf80 = buf;
        if (buf == 0) {
            hr = (int)0x8007000E;
            goto done;
        }
        hr = fn_82E57820(buf, stream, p->len84);
    }
done:
    if (hr != (int)0xC00D36B1) {
        *out = size - p->remaining;
        if (hr >= 0 && p->vt->GetSize(p) != *out)
            hr = (int)0xC00D3A9A;
    }
    return hr;
}
