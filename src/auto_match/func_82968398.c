typedef struct Item_82968398 {
    char pad0[0x14];
    unsigned int f14;
    unsigned int f18;
    char pad1c[0x30 - 0x1c];
    unsigned int next;
    char pad34[0x48 - 0x34];
    unsigned int k48;
    char pad4c[0x58 - 0x4c];
    unsigned int k58;
    char pad5c[0x74 - 0x5c];
    int idx;
} Item_82968398;
typedef struct Rec_82968398 {
    unsigned int a;
    int b;
    int c;
} Rec_82968398;
typedef struct Ctx_82968398 {
    char pad0[0x14];
    Item_82968398 **items;
} Ctx_82968398;
typedef struct Tab_82968398 {
    char pad0[0x1c];
    unsigned int *grid;
    char pad20[0x4c - 0x20];
    unsigned int *cnt;
    int *idx;
    int *tbl;
    Rec_82968398 *recs;
} Tab_82968398;
extern int fn_829682A8(Ctx_82968398 *c, unsigned int a, unsigned int b, int d, int e);

int fn_82968398(Ctx_82968398 *param_1, Tab_82968398 *param_2, int param_3, int param_4, int param_5)
{
    Item_82968398 **items;
    Item_82968398 *x;
    Item_82968398 *y;
    Item_82968398 *lo;
    Item_82968398 *hi;
    unsigned int cur;
    unsigned int lim;
    unsigned int n;
    unsigned int i;
    unsigned int k;
    int *p;
    Rec_82968398 *r;
    Rec_82968398 *recs;

    items = param_1->items;
    x = items[param_3];
    cur = param_2->grid[param_4 * 4 + param_5];
    if (cur != 0xffffffff) {
        lim = x->k58;
        do {
            y = items[cur];
            if (y->k48 < lim) {
                if (x->k48 >= y->k58) {
                    return -1;
                }
                if (x->f14 == y->f14 && x->f18 == y->f14) {
                    return cur;
                }
                if (x->k48 < y->k48) {
                    lo = x;
                    hi = y;
                } else {
                    lo = y;
                    hi = x;
                }
                i = 0;
                n = param_2->cnt[lo->idx];
                p = &param_2->tbl[param_2->idx[lo->idx]];
                if (n != 0) {
                    recs = param_2->recs;
                    k = hi->k48;
                    do {
                        r = &recs[*p];
                        if (r->a <= k) {
                            break;
                        }
                        if (fn_829682A8(param_1, hi->f14, hi->f18, r->b, r->c) == 0) {
                            return cur;
                        }
                        i++;
                        p++;
                    } while (i < n);
                }
            }
            cur = y->next;
        } while (cur != 0xffffffff);
    }
    return -1;
}
