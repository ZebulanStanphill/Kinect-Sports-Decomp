typedef struct Stream_8245B4B0 Stream_8245B4B0;

typedef struct StreamVtbl_8245B4B0 {
    void (*Send)(Stream_8245B4B0 *s, unsigned char *data, unsigned int len, int flag, int a, int b);
    void (*SendSimple)(Stream_8245B4B0 *s, unsigned char *data, unsigned int len);
    void *pad08[6];
    unsigned int (*GetUsed)(Stream_8245B4B0 *s);
    unsigned int (*GetCapacity)(Stream_8245B4B0 *s);
} StreamVtbl_8245B4B0;

struct Stream_8245B4B0 {
    StreamVtbl_8245B4B0 *vt;
};

typedef struct Buffer_8245B4B0 {
    unsigned char *data;
    unsigned int cap;
    unsigned int pos;
} Buffer_8245B4B0;

typedef struct Owner_8245B4B0 {
    unsigned char pad000[0x564];
    Buffer_8245B4B0 *buf;     /* 0x564 */
    Stream_8245B4B0 *stream0; /* 0x568 */
    Stream_8245B4B0 *stream1; /* 0x56c */
    unsigned char pad570[0x588 - 0x570];
    int active; /* 0x588 */
    unsigned char pad58C[0x6a4 - 0x58c];
    int state; /* 0x6a4 */
} Owner_8245B4B0;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void XMemCpy(void *dst, const void *src, unsigned int n);

static __forceinline void BufWrite_8245B4B0(Buffer_8245B4B0 *b, const void *src, unsigned int len)
{
    if (b->pos + len <= b->cap) {
        XMemCpy(b->data + b->pos, src, len);
        b->pos += len;
    }
}

int fn_8245B4B0(Owner_8245B4B0 *o, const void *data, unsigned int size, int mode, int a, int b)
{
    Stream_8245B4B0 *s;
    unsigned int used;
    unsigned char tag;

    RtlEnterCriticalSection(o);
    if (o->active == 0) {
        RtlLeaveCriticalSection(o);
        return 0x80004005;
    }
    if (o->state != 3) {
        RtlLeaveCriticalSection(o);
        return 0x80004005;
    }
    RtlLeaveCriticalSection(o);
    if (mode == 1) {
        s = o->stream1;
    } else {
        s = o->stream0;
    }
    if (s == 0) {
        return 0x80004005;
    }
    used = s->vt->GetUsed(s);
    if (used >= s->vt->GetCapacity(s)) {
        return 0x80004005;
    }
    o->buf->pos = 0;
    tag = 2;
    BufWrite_8245B4B0(o->buf, &tag, 1);
    BufWrite_8245B4B0(o->buf, data, size);
    {
        unsigned char *ptr = o->buf->data;
        unsigned int len = o->buf->pos;
        if (mode == 1) {
            s->vt->Send(s, ptr, len, 1, a, b);
        } else {
            s->vt->SendSimple(s, ptr, len);
        }
    }
    return 0;
}
