typedef struct Inner_8228C928 {
    int pad0;
    int pad4;
    unsigned char *bits;
} Inner_8228C928;

typedef struct Global_8228C928 {
    char pad[0xf0];
    Inner_8228C928 *inner;
} Global_8228C928;

typedef struct Obj_8228C928 {
    char pad[0x16c];
    int flag;
} Obj_8228C928;

extern Global_8228C928 *lbl_83265988;
extern unsigned int *lbl_831CEDE8[];

void fn_8228C928(Obj_8228C928 *param_1, int param_2)
{
    unsigned int n;
    unsigned int i;
    unsigned int m;
    unsigned char *bits;

    if (lbl_83265988 == 0) {
        return;
    }
    n = *lbl_831CEDE8[param_2];
    if (n != 0) {
        i = n >> 3;
        m = 1 << (n & 7);
        bits = lbl_83265988->inner->bits;
        bits[i] = (bits[i] & (unsigned char)m)
                      ? (unsigned char)(bits[i] & ~m)
                      : (unsigned char)(bits[i] | (unsigned char)m);
    }
    param_1->flag = 1;
}
