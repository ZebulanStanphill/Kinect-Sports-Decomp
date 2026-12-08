extern void *fn_8265C9E0(int);
extern void fn_822337D0(void *, int);
extern void fn_8289D6D0(void *, int);
extern char lbl_82197100[];
extern char lbl_821AEC0C[];
extern char lbl_821AECA0[];

unsigned int *fn_82252C18(int param_1)
{
    unsigned int *p;
    unsigned int *q;

    p = (unsigned int *)fn_8265C9E0(0x278);
    if (p != 0) {
        fn_822337D0(p, param_1);
        p[0] = (unsigned int)lbl_821AECA0;
        q = p + 0x7c;
        { unsigned int *pQElem = &q[2]; *pQElem = (unsigned int)(q + 1); }
        q[3] = 0;
        q[4] = param_1;
        { unsigned int *pQElem3 = &q[1]; *pQElem3 = (unsigned int)(q + 1); }
        { unsigned int *pQElem2 = &q[10]; *pQElem2 = 0; }
        q[0] = (unsigned int)lbl_821AEC0C;
        fn_8289D6D0(q + 12, 4);
        q[12] = (unsigned int)lbl_82197100;
        return p;
    }
    return 0;
}
