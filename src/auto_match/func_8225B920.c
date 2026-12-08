typedef struct {
    int a;
    int b;
} Entry_8225B920;

typedef struct {
    int f0;
    int f4;
    int f8;
} Buf_8225B920;

extern void fn_82522ED8(Buf_8225B920 *p);
extern Buf_8225B920 *fn_825231B8(void);
extern void XMemCpy(int dst, int src, unsigned int size);
extern Entry_8225B920 lbl_83265A2C[];

int fn_8225B920(int param_1, int idx, int src, int n)
{
    Buf_8225B920 *p;

    if (n * 8 < lbl_83265A2C[idx + 1].b) {
        return 0;
    }
    p = fn_825231B8();
    XMemCpy(p->f8, src, (unsigned int)(lbl_83265A2C[idx + 1].b + 7) >> 3);
    XMemCpy(*(int *)(((int *)param_1)[idx + 0x3c] + 8), p->f8, p->f4);
    fn_82522ED8(p);
    return 1;
}
