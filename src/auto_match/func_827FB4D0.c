typedef struct Mat_827FB4D0 {
    float f[12];
} Mat_827FB4D0;

typedef struct Tab_827FB4D0 {
    char pad[0x28];
    unsigned short tag;
    char pad2[0x34 - 0x2a];
} Tab_827FB4D0;

typedef struct Obj_827FB4D0 {
    char pad[8];
    Tab_827FB4D0 *tab;
    char pad2[0x32 - 0xc];
    unsigned short cnt;
} Obj_827FB4D0;

typedef struct It_827FB4D0 {
    Mat_827FB4D0 *pc;
    Mat_827FB4D0 *pa;
    Mat_827FB4D0 *pb;
    unsigned char *flags;
} It_827FB4D0;

extern unsigned short fn_827F7210(Obj_827FB4D0 *);
extern void fn_827F6960(Obj_827FB4D0 *, unsigned char **);
extern void fn_827F6950(Obj_827FB4D0 *, Mat_827FB4D0 **);
extern int fn_828116B8(unsigned char *, unsigned);
extern void fn_8280D8E0(Mat_827FB4D0 *, Mat_827FB4D0 *, void *);
extern void fn_8280E180(Mat_827FB4D0 *, void *, Mat_827FB4D0 *, float);

void fn_827FB4D0(Obj_827FB4D0 *a, Obj_827FB4D0 *b, Obj_827FB4D0 *c, float t, Tab_827FB4D0 *tab)
{
    It_827FB4D0 I;
    char tmp[0x10];
    unsigned short n;
    unsigned i;
    unsigned j;
    int k;
    Mat_827FB4D0 *qa, *qb, *qc;
    float one;

    if (tab == 0)
        tab = a->tab;
    n = fn_827F7210(a);
    fn_827F6960(b, &I.flags);
    fn_827F6950(a, &I.pa);
    fn_827F6950(b, &I.pb);
    fn_827F6950(c, &I.pc);
    i = 0;
    if (n != 0) {
        one = 1.0f;
        do {
            if (fn_828116B8(I.flags, i) != 0) {
                qa = I.pa;
                qb = I.pb;
                qc = I.pc;
                fn_8280D8E0(qa, qb, tmp);
                fn_8280E180(qa, tmp, qc, t);
                qc->f[4] = qb->f[4] * t + qa->f[4];
                qc->f[5] = qb->f[5] * t + qa->f[5];
                qc->f[6] = qb->f[6] * t + qa->f[6];
                qc->f[8] = ((qb->f[8] - one) * t + one) * qa->f[8];
                qc->f[9] = ((qb->f[9] - one) * t + one) * qa->f[9];
                qc->f[10] = ((qb->f[10] - one) * t + one) * qa->f[10];
                qc->f[11] = ((qb->f[11] - one) * t + one) * qa->f[11];
                I.pc++;
                I.pa++;
                I.pb++;
                j = i + 1;
                while (j < n && tab[j].tag >= i) {
                    qa = I.pa;
                    qb = I.pb;
                    qc = I.pc;
                    fn_8280D8E0(qa, qb, tmp);
                    fn_8280E180(qa, tmp, qc, t);
                    qc->f[4] = qb->f[4] * t + qa->f[4];
                    qc->f[5] = qb->f[5] * t + qa->f[5];
                    qc->f[6] = qb->f[6] * t + qa->f[6];
                    qc->f[8] = ((qb->f[8] - one) * t + one) * qa->f[8];
                    qc->f[9] = ((qb->f[9] - one) * t + one) * qa->f[9];
                    qc->f[10] = ((qb->f[10] - one) * t + one) * qa->f[10];
                    qc->f[11] = ((qb->f[11] - one) * t + one) * qa->f[11];
                    I.pc++;
                    I.pa++;
                    I.pb++;
                    j++;
                }
                i = j;
            } else {
                for (k = 0; k < 12; k++) {
                    I.pc->f[k] = I.pa->f[k];
                }
                I.pc++;
                I.pa++;
                I.pb++;
                i = i + 1;
            }
        } while (i < n);
    }
}
