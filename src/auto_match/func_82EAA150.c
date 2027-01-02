typedef int (*Fn1_82EAA150)(char *, int, unsigned char *, int, int, int, int);
typedef int (*Fn2_82EAA150)(void *, int, unsigned char *, int);

extern void fn_82E9AC18(void *p1, void *p2, int a, unsigned char *buf, int b, int c, int d, void *p4, int *o1,
                        int *o2, int *o3, int p7, int p8);

void fn_82EAA150(char *p1, void *p2, char *p3, char *p4, int p5, int p6, int p7, int p8, int *p9,
                 Fn2_82EAA150 *p10, int *p11, int *p12)
{
    Fn2_82EAA150 fn2 = *p10;
    unsigned char raw[672];
    unsigned char *buf = (unsigned char *)(((unsigned int)raw + 31) & ~31);
    int v1, v2;
    int v0 = 0;

    (*(Fn1_82EAA150 *)(p1 + 0xa5c))(p3 + (p8 >> 2) * *(int *)(p1 + 0x564) + (p7 >> 2), *(int *)(p1 + 0x564),
                                    buf, 8, p7 & 3, p8 & 3, *(int *)(p1 + 0x618));

    if (*(int *)(p1 + 0x6d74) != 0) {
        fn_82E9AC18(p1, p2, 16, buf, 8, 8, 8, p4, &v1, &v2, &v0, p5, p6);
        if (*p9 != 0) {
            v1++;
        }
        *p11 = *(int *)(p4 + 0x6c) * v1 + v2;
        *p12 = v0;
    } else {
        *p11 = fn2(p2, 16, buf, 8);
        *p12 = 0;
    }
}
