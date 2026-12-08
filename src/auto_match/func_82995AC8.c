typedef struct S_82995AC8 {
    char pad0[0xc];
    unsigned int count;      /* 0x0c */
    char pad10[0x8];
    unsigned int **items;    /* 0x18 */
    char pad1c[0x100 - 0x1c];
    unsigned int index;      /* 0x100 */
    unsigned int *cur;       /* 0x104 */
} S_82995AC8;

extern int fn_8294B7A8(S_82995AC8 *p);
extern int fn_829558B0(S_82995AC8 *p);
extern int fn_82969030(S_82995AC8 *p);
extern int fn_8296E438(S_82995AC8 *p);
extern int fn_82971580(S_82995AC8 *p);
extern int fn_82994908(S_82995AC8 *p);

int fn_82995AC8(S_82995AC8 *p)
{
    int hr;
    unsigned int i;
    unsigned int n;
    int off;
    unsigned int *item;

    hr = fn_829558B0(p);
    if (hr < 0)
        return hr;
    fn_8294B7A8(p);
    n = p->count;
    for (i = 0; i < n; i++) {
        item = p->items[i];
        p->index = i;
        p->cur = item;
        if ((*item & 0xfff00000) != 0) {
            hr = fn_82994908(p);
            if (hr < 0)
                return hr;
        }
    }
    hr = fn_8296E438(p);
    if (hr < 0)
        return hr;
    hr = fn_82971580(p);
    if (hr < 0)
        return hr;
    hr = fn_82969030(p);
    if (hr < 0)
        return hr;
    fn_8294B7A8(p);
    return 0;
}
