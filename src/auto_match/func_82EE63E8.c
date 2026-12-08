typedef struct Chunk_82EE63E8 Chunk_82EE63E8;

struct Chunk_82EE63E8 {
    struct {
        int pad[0x2c / 4];
        unsigned __int64 (*f2c)(Chunk_82EE63E8 *);
    } *vt;

    int pad4[2];
    void *source;
    char guid[0x10];
    char length[8];
    char stream[0x18];
    unsigned int remaining;
    char pad44[4];
    char entries[4];
};

typedef struct {
    unsigned short a;
    unsigned short b;
    int c;
} Rec_82EE63E8;

extern void fn_82E57620(void *, void *);
extern void fn_82E576A8(void *, void *);
extern int fn_82E57738(unsigned short *, void *);
extern int fn_82E59EC8(void *, void *);
extern int fn_82EE62E8(void *, Rec_82EE63E8, int);

int fn_82EE63E8(Chunk_82EE63E8 *p, unsigned *out)
{
    unsigned total;
    unsigned short i;
    unsigned short cnt;
    int hr;
    void *r;

    if (p->source == 0)
        return 0xc00d36b6;
    if (out == 0)
        return 0x80070057;
    *out = 0;
    total = p->remaining;
    if (total < 0x1a) {
        *out = 0x1a;
        return 0xc00d36b1;
    }
    r = p->stream;
    fn_82E57620(p->guid, r);
    fn_82E576A8(p->length, r);
    {
        unsigned short n;
        hr = fn_82E57738(&n, r);
        if (hr < 0)
            return hr;
        cnt = n;
    }
    if (total < cnt * 6u + 0x1a) {
        *out = cnt * 6 + 0x1a;
        return 0xc00d36b1;
    }
    for (i = 0; i < cnt; ++i) {
        Rec_82EE63E8 rec;
        rec.c = 0;
        rec.a = 0;
        hr = fn_82E57738(&rec.a, r);
        if (hr < 0)
            return hr;
        hr = fn_82E59EC8(&rec.c, r);
        if (hr < 0)
            return hr;
        if (fn_82EE62E8(p->entries, rec, 0) == 0)
            return 0x8007000e;
    }
    *out = total - p->remaining;
    if (p->vt->f2c(p) != *out)
        return 0xc00d3a9a;
    return 0;
}
