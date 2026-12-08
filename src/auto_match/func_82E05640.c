typedef struct Stage_82E05640 { void *texture; int usageHint; int tcoordChannel; } Stage_82E05640;

extern void fn_82CE4040(void *p);
extern void fn_82CE4118(void *p);
extern void fn_82E05480(Stage_82E05640 *first, int hole, int n, int less);

static __forceinline void Assign(Stage_82E05640 *dst, const Stage_82E05640 *src)
{
    if (dst != src) {
        void *p = src->texture;
        if (p != 0) fn_82CE4040(p);
        if (dst->texture != 0) { fn_82CE4118(dst->texture); dst->texture = p; } else {
            dst->texture = p;
        }
    }
    dst->usageHint = src->usageHint;
    dst->tcoordChannel = src->tcoordChannel;
}

static __forceinline void Swap(Stage_82E05640 *x, Stage_82E05640 *y)
{
    Stage_82E05640 t;
    if (x->texture != 0) fn_82CE4040(x->texture);
    t.texture = x->texture;
    t.usageHint = x->usageHint;
    t.tcoordChannel = x->tcoordChannel;
    Assign(x, y);
    Assign(y, &t);
    if (t.texture != 0) fn_82CE4118(t.texture);
}

void fn_82E05640(Stage_82E05640 *first, int size, int less)
{
    int k;
    int n = size;
    for (k = n / 2; k > 0; k--) {
        fn_82E05480(first, k, n, less);
    }
    while (n >= 1) {
        Stage_82E05640 t;
        Stage_82E05640 *x = &first[0];
        Stage_82E05640 *y = &first[n - 1];
        if (x->texture != 0) fn_82CE4040(x->texture);
        t.texture = x->texture;
        t.tcoordChannel = x->tcoordChannel;
        t.usageHint = x->usageHint;
        Assign(x, y);
        Assign(y, &t);
        n = n - 1;
        fn_82E05480(first, 1, n, less);
        if (t.texture != 0) fn_82CE4118(t.texture);
    }
}
