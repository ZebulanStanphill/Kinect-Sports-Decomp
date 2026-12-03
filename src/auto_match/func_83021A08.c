typedef struct Dst_83021A08 {
    char pad[0x10];
    void *begin;
    void *cur;
    unsigned int capacity;
} Dst_83021A08;

extern void *fn_82FA5060(unsigned int heap, unsigned int size);
extern int fn_830218F0(Dst_83021A08 *d, unsigned int item);
extern unsigned int lbl_831BC768;

int fn_83021A08(Dst_83021A08 *d, unsigned int *s)
{
    unsigned int *p;
    unsigned int n;
    unsigned int i;
    void *m;
    int r;

    s++;
    n = *s++;
    p = s;
    if (n != 0) {
        m = fn_82FA5060(lbl_831BC768, n * 4);
        d->begin = m;
        d->cur = m;
        if (m != 0) {
            d->capacity = n;
        } else {
            return 0x34;
        }
    }
    r = 1;
    for (i = 0; i < n; i++) {
        r = fn_830218F0(d, *p++);
        if (r != 1) {
            break;
        }
    }
    return r;
}
