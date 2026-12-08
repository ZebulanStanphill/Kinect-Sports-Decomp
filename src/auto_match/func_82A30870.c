typedef struct Obj_82A30870 {
    unsigned char pad0[0x14];
    unsigned int f14;
    unsigned int f18;
    unsigned int f1C;
    unsigned char pad20[4];
    unsigned int f24;
    int f28;
    unsigned char pad2C[9];
    unsigned char f35;
} Obj_82A30870;

typedef struct Locals_82A30870 {
    unsigned int out;
    unsigned int buf;
} Locals_82A30870;

extern int fn_82A2E6A8(int a, Obj_82A30870 *o, unsigned int n, unsigned int *out, void *buf, int z);
extern int fn_82A2F770(int a, unsigned int v, int b, int c);

int fn_82A30870(int param_1, Obj_82A30870 *param_2, unsigned int param_3)
{
    Locals_82A30870 l;
    unsigned int v;
    int hr;

    hr = fn_82A2E6A8(param_1, param_2, param_3 - 1, &l.out, &l.buf, 0);
    if (hr >= 0) {
        v = l.out;
        hr = fn_82A2F770(param_1, v, 1, 0);
        if (hr >= 0) {
            param_2->f24 = v;
            param_2->f14 = param_3;
            param_2->f28 = -1;
            if (param_2->f18 > param_3) {
                param_2->f18 = param_3;
            }
            if (param_2->f1C > param_3) {
                param_2->f1C = param_3;
            }
            hr = 0;
            param_2->f35 |= 0x10;
        }
    }
    return hr;
}
