typedef struct Inner_82D39D58 Inner_82D39D58;

typedef struct {
    void *slot0;
    void *slot4;
    void *slot8;
    void *slotC;
    void *slot10;
    void *slot14;
    int (*read)(Inner_82D39D58 *self, int arg, int size);
} InnerVtbl_82D39D58;

struct Inner_82D39D58 {
    InnerVtbl_82D39D58 *vt;
};

typedef struct {
    char pad0[0x18];
    Inner_82D39D58 *inner;
    int count;
    char pad20[0x40];
    char buf[0x60];
} Self_82D39D58;

int fn_82D39D58(Self_82D39D58 *s, int arg, int size)
{
    int avail = size - 0x60;
    int r = s->inner->vt->read(s->inner, arg, avail);
    if (r < 0) {
        return -1;
    }
    if (r > avail) {
        return -1;
    }
    if (s->inner == (Inner_82D39D58 *)s->buf) {
        s->count = 0;
        return r + 0x60;
    }
    s->count = r;
    return 0x60;
}
