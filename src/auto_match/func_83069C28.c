extern void fn_83061508(unsigned char *);
extern void fn_83061F30(unsigned char *);
extern void fn_8306AAF0(unsigned int *, int);
extern void fn_8306AB80(unsigned int *, unsigned int);

void fn_83069C28(int param_1, int param_2, int *param_3, void (*param_4)(int, int, int))
{
    struct {
        unsigned int q[3];
        int pad;
        int *list;
        int pad2[3];
    } s;

    unsigned char buf[0x30];
    unsigned int e;
    int d;
    int to;
    int d2;
    int *p;

    fn_83061508(buf);
    s.q[0] = 0;
    s.q[1] = 0;
    s.q[2] = 0;
    s.list = 0;
    fn_8306AAF0(s.q, *(int *)(param_1 + 0x3c));
    while (s.q[0] != 0) {
        e = s.q[0];
        fn_8306AB80(s.q, e);
        d = *(int *)(e + 0x28);
        *(int *)(d + 0x38) = param_2;
        *(int *)(d + 0x74) = 1;
        for (e = *(unsigned int *)(e + 0x10); e != 0; e = *(unsigned int *)(e + 4)) {
            if (*(unsigned char *)(e + 0x14) == 0) {
                to = *(int *)(e + 0x10);
                if (*(unsigned int **)(to + 0xc) != s.q) {
                    d2 = *(int *)(to + 0x28);
                    if (*(unsigned int *)(d2 + 0x74) == 0) {
                        fn_8306AAF0(s.q, to);
                        *param_3 = *param_3 + 1;
                        if (param_4 != 0) {
                            param_4(e, d, d2);
                        }
                    }
                }
            }
        }
    }
    for (p = s.list; p != 0; p = (int *)p[2]) {
        p[3] = 0;
        p[0] = 0;
    }
    fn_83061F30(buf);
}
