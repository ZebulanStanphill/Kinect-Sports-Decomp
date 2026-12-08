typedef struct Obj_829693C0 {
    unsigned int flags;     /* 0x0 */
    unsigned int total;     /* 0x4 */
    int *data;              /* 0x8 */
    unsigned int n;         /* 0xc */
    int *idx;               /* 0x10 */
} Obj_829693C0;

typedef struct Ctx_829693C0 {
    int pad0;               /* 0x0 */
    int pad4;               /* 0x4 */
    int pad8;               /* 0x8 */
    unsigned int count;     /* 0xc */
    int pad10;              /* 0x10 */
    unsigned int **tab;     /* 0x14 */
    Obj_829693C0 **objs;    /* 0x18 */
} Ctx_829693C0;

int fn_829693C0(Ctx_829693C0 *ctx)
{
    int result;
    unsigned int i;

    result = 0;
    for (i = 0; i < ctx->count; i++) {
        Obj_829693C0 *obj = ctx->objs[i];
        unsigned int flags = obj->flags;
        unsigned int n;
        unsigned int cnt;
        unsigned int j;
        unsigned int newf;

        if ((flags & 0xfff00000) == 0 || (flags & 0xfff00000) == 0x10100000)
            continue;
        n = obj->n;
        cnt = 0;
        for (j = 0; j < n; j++) {
            if ((*ctx->tab[obj->idx[j]] & 0x20) == 0)
                cnt++;
        }
        if (cnt == 0)
            continue;
        result = 1;
        if (cnt == n) {
            newf = 0;
        } else {
            unsigned int top;
            unsigned int per;
            unsigned int k;
            unsigned int m;
            unsigned int s;

            if (cnt >= n)
                continue;
            top = flags & 0xf0000000;
            if (top < 0x10000000 || top > 0x40000000)
                continue;
            per = obj->total / (flags & 0xfffff);
            k = 0;
            j = 0;
            do {
                int *idx = obj->idx;
                if ((*ctx->tab[idx[j]] & 0x20) != 0) {
                    idx[k] = idx[j];
                    for (m = 0; m < per; m++)
                        obj->data[m * obj->n + k] = obj->data[m * obj->n + j];
                    k++;
                }
                j++;
            } while (j < obj->n);
            for (s = 1; s < per; s++) {
                for (m = 0; m < k; m++)
                    obj->data[s * k + m] = obj->data[s * obj->n + m];
            }
            obj->n = k;
            obj->total = k * per;
            newf = (obj->flags & 0xfff00000) | (k & 0xfffff);
        }
        obj->flags = newf;
    }
    return result == 0;
}
