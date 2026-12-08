typedef struct {
    int pad[51];
    int p[51];
    int q[51];
    int a[11][51];
    int b[11][51];
} Elem_82887F18;

typedef struct {
    unsigned char flag;
    unsigned char rest[64];
} Flag_82887F18;

extern void *fn_8265C9E0(unsigned int size);
extern int lbl_83213E54[];

void fn_82887F18(int n)
{
    int i;
    int j;
    int k;
    int count;
    Elem_82887F18 *arr;
    Flag_82887F18 *flags;

    lbl_83213E54[-2] = n;
    lbl_83213E54[-1] = (int)fn_8265C9E0(n * sizeof(Elem_82887F18));
    lbl_83213E54[0] = (int)fn_8265C9E0(n * sizeof(Flag_82887F18));
    count = lbl_83213E54[-2];
    arr = (Elem_82887F18 *)lbl_83213E54[-1];
    flags = (Flag_82887F18 *)lbl_83213E54[0];
    for (i = 0; i < count; i++) {
        Elem_82887F18 *e = &arr[i];
        for (j = 0; j < 51; j++) {
            e->p[j] = 0;
            e->q[j] = 0;
        }
        for (k = 0; k < 11; k++) {
            for (j = 0; j < 51; j++) {
                e->a[k][j] = 0;
                e->b[k][j] = 0;
            }
        }
        flags[i].flag = 0;
    }
}
