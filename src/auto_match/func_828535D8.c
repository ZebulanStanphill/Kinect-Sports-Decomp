typedef struct T_828535D8 {
    unsigned char *a;  /* 0x00 */
    unsigned char *b;  /* 0x04 */
    unsigned char *c;  /* 0x08 */
    unsigned char *d;  /* 0x0c */
    int pad0;          /* 0x10 */
    unsigned short n;  /* 0x14 */
    unsigned short s0; /* 0x16 */
    unsigned short s1; /* 0x18 */
    char pad1a[6];
    int final;
} T_828535D8;

extern void fn_82838B88(int *, int, int, unsigned short, unsigned short);
extern void fn_82631920(int, int);
extern void fn_82639F78(int, int, int, int, int, unsigned __int64);

void fn_828535D8(int param_1, int param_2, int param_3)
{
    int stk[128];
    T_828535D8 *t = (T_828535D8 *)(param_2 + 4);
    int *p;
    int *e = 0;
    int i;
    int j;
    int m;
    unsigned __int64 mask;
    fn_82838B88(stk, *(int *)(param_2 + 0x14) + param_3, param_1 + 0xa4, t->s0, t->s1);
    i = 0;
    if (t->n != 0) {
        do {
            int s0 = t->s0;
            m = 0;
            if ((unsigned)s0 < t->s1) {
                j = 0;
                if ((int)s0 > 0) {
                    p = stk;
                    do {
                        if (t->d[j] == t->c[i]) {
                            m = 1;
                            e = (int *)(t->a[*p] * 0x10 + (int)t->b);
                        }
                        j++;
                        p++;
                    } while (j < (int)s0);
                }
            }
            if (!(m & 0xff)) {
                e = (int *)(t->c[i] * 0x10 + (int)t->b);
            }
            mask = 0x8000000000000000ULL >> ((((unsigned)(0x5f - i) * 0x5556) >> 16) + 0x20);
            fn_82639F78(*(int *)(param_1 + 4), i, e[1], 0, e[0], mask);
            i++;
        } while (i < (int)t->n);
    }
    fn_82631920(*(int *)(param_1 + 4), t->final);
}
