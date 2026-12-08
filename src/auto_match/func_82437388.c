typedef struct Result_82437388 {
    int value;
    int pad[3];
} Result_82437388;

extern int *fn_8225F160(void);
extern void *fn_822ABA88(void *p, int flag);
extern void fn_82436130(Result_82437388 *out, void *self, void *item);
extern int lbl_8328D41C;

static __forceinline char *Select_82437388(unsigned int *sel)
{
    char *base = 0;

    switch (sel[0]) {
    case 0:
        base = (char *)sel[1];
        break;
    case 1:
        base = (char *)sel[2];
        break;
    case 2:
        base = (char *)sel[3];
        break;
    case 3:
        base = (char *)sel[4];
        break;
    }
    return base;
}

void fn_82437388(char *self)
{
    char *ctx;
    int mode;
    unsigned int *sel;
    char *base;
    char *top;
    char *vec;
    int best;
    int i;
    char *item;
    Result_82437388 r;

    ctx = *(char **)(self + 0x40);
    mode = *(int *)(ctx + 0x114);
    base = Select_82437388(*(unsigned int **)(*(char **)(*(char **)(ctx + 4) + 0x40) + 0x208));
    switch (mode) {
    case 1:
        base += 0x34;
        break;
    case 2:
        base += 0x5c;
        break;
    case 3:
        base += 0xc4;
        break;
    case 4:
        base += 0xa4;
        break;
    case 5:
        base += 0x84;
        break;
    }
    *(int *)(ctx + 0x118) = (int)(*(float *)(base + 4) * 100.0f);
    if (fn_8225F160()[5] == 2 || fn_8225F160()[5] == 3) {
        goto scan;
    }
    vec = *(char **)(*(char **)(*(char **)(self + 0x40) + 4) + 0x40);
    if ((*(int **)(vec + 0x1c8) - *(int **)(vec + 0x1c4)) != 1) {
        return;
    }
scan:
    ctx = *(char **)(self + 0x40);
    top = *(char **)ctx;
    best = *(int *)(ctx + 0x118);
    for (i = 0; i < *(int *)(*(char **)(top + 0x174) + 0xbc); i++) {
        item = (**(char ****)(top + 8))[i];

        fn_82436130(&r, self, fn_822ABA88((*(void ***)item)[*(int *)(item + 0x10)], 0));
        if (r.value != lbl_8328D41C) {
            if (*(int *)(*(char **)(self + 0x40) + 0xf8) != 0) {
                if (r.value < best) {
                    best = r.value;
                }
            } else if (r.value > best) {
                best = r.value;
            }
        }
        ctx = *(char **)(self + 0x40);
        top = *(char **)ctx;
    }
    *(int *)(ctx + 0x118) = best;
}
