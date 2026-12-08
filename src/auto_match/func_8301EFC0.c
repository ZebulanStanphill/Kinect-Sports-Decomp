typedef struct Params_8301EFC0 {
    int pad[4];      /* 0x00 */
    int a[6];        /* 0x10 */
    int b[6];        /* 0x28 */
    int value;       /* 0x40 */
    unsigned char flag; /* 0x44 */
} Params_8301EFC0;

extern int fn_82FF4D30(int ctx, int arg, Params_8301EFC0 *params);
extern int lbl_83264304;

void fn_8301EFC0(int param_1, unsigned int count, int value, unsigned char flag,
                 int baseB, int baseA)
{
    Params_8301EFC0 s;
    unsigned int i;
    unsigned int j;

    for (i = 0; i < count; i++) {
        s.a[i] = baseA + i * 0x40;
    }
    for (; i < 6; i++) {
        s.a[i] = 0;
    }

    j = 0;
    if (flag != 0) {
        for (j = 0; j < count; j++) {
            s.b[j] = baseB + j * 0x40;
        }
    }
    for (; j < 6; j++) {
        s.b[j] = 0;
    }

    s.value = value;
    s.flag = flag;
    fn_82FF4D30(lbl_83264304, param_1, &s);
}
