typedef struct Elem_826F3210 {
    void *a;
    void *b;
} Elem_826F3210;

typedef struct CritSec_826F3210 {
    int words[7];
} CritSec_826F3210;

typedef struct Table_826F3210 {
    void *alloc;
    unsigned int count;
    Elem_826F3210 *data;
    CritSec_826F3210 cs;
} Table_826F3210;

extern void RtlEnterCriticalSection(CritSec_826F3210 *cs);
extern void RtlLeaveCriticalSection(CritSec_826F3210 *cs);
extern Elem_826F3210 *fn_8267B890(void *alloc, unsigned int size, int flags);
extern void fn_8267BE38(void *p);
extern void fn_82687270(void *p);
extern void fn_82687F98(Elem_826F3210 *dst, void *src);

void fn_826F3210(Table_826F3210 *s, unsigned int idx, void *val)
{
    unsigned int n;
    unsigned int i;
    Elem_826F3210 *p;
    Elem_826F3210 *nd;

    RtlEnterCriticalSection(&s->cs);
    n = (idx + 0x10) & ~0xfu;
    if (n > s->count) {
        if (s->data == 0) {
            s->data = fn_8267B890(s->alloc, n * 8, 0);
            p = s->data;
            for (i = n; i != 0; i--) {
                if (p != 0) {
                    p->a = 0;
                    p->b = 0;
                }
                p++;
            }
        } else {
            nd = fn_8267B890(s->alloc, n * 8, 0);
            p = nd;
            for (i = n; i != 0; i--) {
                if (p != 0) {
                    p->a = 0;
                    p->b = 0;
                }
                p++;
            }
            for (i = 0; i < s->count; i++) {
                fn_82687F98(&nd[i], &s->data[i]);
            }
            i = s->count;
            p = s->data;
            for (; i != 0; i--) {
                if (p->a != 0) {
                    fn_82687270(p->a);
                }
                p++;
            }
            fn_8267BE38(s->data);
            s->data = nd;
        }
        s->count = n;
    }
    fn_82687F98(&s->data[idx], val);
    RtlLeaveCriticalSection(&s->cs);
}
