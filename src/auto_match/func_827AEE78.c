typedef struct Format_827AEE78 {
    int value0;
    int value4;
    int value8;
    unsigned char flags;
} Format_827AEE78;

typedef struct Run_827AEE78 {
    int f0;
    void *active;
    unsigned int f8;
    unsigned int start;
    unsigned int len;
    int f14;
    Format_827AEE78 fmt;
} Run_827AEE78;

typedef struct RunArray_827AEE78 {
    Run_827AEE78 *data;
    unsigned int count;
} RunArray_827AEE78;

typedef struct Iter_827AEE78 {
    RunArray_827AEE78 *runs;
    unsigned int pos;
    int f8;
    Run_827AEE78 cur;
    unsigned int mask;
} Iter_827AEE78;

extern void fn_827AED80(Format_827AEE78 *dst, const Format_827AEE78 *src);

static __forceinline unsigned char Contains_827AEE78(const Run_827AEE78 *r, unsigned int pos)
{
    return r->len != 0 && pos >= r->start && pos < r->start + r->len;
}

static __forceinline void CopyFmt_827AEE78(Format_827AEE78 *dst, const Format_827AEE78 *src)
{
    dst->value0 = src->value0;
    dst->value4 = src->value4;
    dst->value8 = src->value8;
    dst->flags = src->flags;
}

void fn_827AEE78(Iter_827AEE78 *it)
{
    Run_827AEE78 cur;
    Run_827AEE78 *dst = &it->cur;
    unsigned int nextPos;

    cur.f14 = 0;
    cur.active = 0;
    cur.f0 = -1;
    cur.f8 = 0xffffffff;
    cur.start = 0;
    cur.len = 0;
    cur.fmt.value8 = 0;
    cur.fmt.value4 = 0;
    cur.fmt.value0 = 0;
    cur.fmt.flags = 0;

    do {
        unsigned int count = it->runs->count;
        unsigned int i;

        nextPos = 0xffffffff;
        for (i = 0; i < count; i++) {
            Run_827AEE78 *r = &it->runs->data[i];
            unsigned int m = r->fmt.flags & it->mask;
            if (m != 0) {
                if (Contains_827AEE78(r, it->pos)) {
                    if (cur.active == 0) {
                        unsigned int pos = it->pos;
                        unsigned int len = r->len - pos + r->start;
                        cur.f0 = r->f0;
                        cur.active = r->active;
                        cur.f8 = r->f8;
                        cur.start = pos;
                        cur.len = len;
                        cur.f14 = r->f14;
                        CopyFmt_827AEE78(&cur.fmt, &r->fmt);
                        if (pos + len > nextPos) {
                            cur.len = nextPos - pos;
                            nextPos = cur.start + cur.len;
                        }
                    } else if (m != it->mask) {
                        unsigned int end1;
                        unsigned int end2;
                        fn_827AED80(&cur.fmt, &r->fmt);
                        end1 = cur.start + cur.len;
                        end2 = r->start + r->len;
                        if (end2 < end1) {
                            end1 = end2;
                        }
                        cur.len = end1 - cur.start;
                        nextPos = cur.start + cur.len;
                    }
                }
                if (r->start > it->pos) {
                    if (nextPos >= r->start) {
                        nextPos = r->start;
                    }
                    if (cur.active != 0 && cur.start + cur.len > nextPos) {
                        cur.len = nextPos - cur.start;
                    }
                }
            }
        }
        dst->f0 = cur.f0;
        dst->active = cur.active;
        dst->f8 = cur.f8;
        dst->start = cur.start;
        dst->len = cur.len;
        dst->f14 = cur.f14;
        CopyFmt_827AEE78(&dst->fmt, &cur.fmt);
        it->pos = nextPos;
    } while (cur.active == 0 && nextPos != 0xffffffff);
}
