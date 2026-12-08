typedef struct List_82796240 {
    int pad0;
    unsigned int count;
} List_82796240;

typedef struct Iter_82796240 {
    int pad0[3];
    void *ref;
    int pad10[3];
    List_82796240 *list;
    unsigned int index;
} Iter_82796240;

typedef struct Span_82796240 {
    int pad0;
    int start;
    unsigned int length;
    int active;
} Span_82796240;

typedef struct Tmp_82796240 {
    int a;
    int b;
    void *ref;
} Tmp_82796240;

typedef struct Ref_82796240 {
    void *p;
} Ref_82796240;

typedef struct Self_82796240 {
    char pad0[0x10];
    char list[0x14];
    short f24;
} Self_82796240;

extern void fn_82795E00(Self_82796240 *self, void *src, unsigned int pos, unsigned int dst,
                        unsigned int count, int flag);
extern void fn_82791BD8(Iter_82796240 *it, void *spans, unsigned int *buf, int start);
extern Span_82796240 *fn_82791CF0(Iter_82796240 *it);
extern void fn_82791DF0(Iter_82796240 *it);
extern void *fn_8278E7B0(void *src, int active);
extern void *fn_82790678(Tmp_82796240 *tmp, unsigned int dst, unsigned int n, Ref_82796240 *ref);
extern void fn_82794EE8(void *list, void *item);
extern void fn_82795918(Self_82796240 *self);
extern void fn_8267C4F0(void *p);

void fn_82796240(Self_82796240 *self, void *src, unsigned int *buf, int start,
                 unsigned int dst, unsigned int count)
{
    Iter_82796240 it;
    Span_82796240 *span;
    unsigned int n;
    unsigned int off;

    if (count == 0) {
        return;
    }
    fn_82795E00(self, src, buf[0] + start * 2, dst, count, 0);
    fn_82791BD8(&it, buf + 4, buf, start);
    while (it.index < it.list->count && count != 0) {
        span = fn_82791CF0(&it);
        if (span->start < start) {
            off = 0;
            n = span->length - start + span->start;
        } else {
            n = span->length;
            off = span->start - start;
        }
        if (n >= count) {
            n = count;
        }
        if (span->active != 0) {
            Ref_82796240 ref;
            Tmp_82796240 tmp;
            void *h = fn_8278E7B0(src, span->active);
            ref.p = h;
            fn_82794EE8(self->list, fn_82790678(&tmp, off + dst, n, &ref));
            if (tmp.ref != 0) {
                fn_8267C4F0(tmp.ref);
            }
            if (h != 0) {
                fn_8267C4F0(h);
            }
        }
        count -= n;
        fn_82791DF0(&it);
    }
    fn_82795918(self);
    self->f24++;
    if (it.ref != 0) {
        fn_8267C4F0(it.ref);
    }
}
