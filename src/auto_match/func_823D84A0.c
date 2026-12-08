typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern int fn_823CD4D8(void *self, void *target, int a, float scale, __vector4 vector, int c, int d);
extern int fn_823CCFA0(void *self, void *target, int a, float time, __vector4 vector, int d);
extern void fn_823CCA90(void *self, void *target, int d);

int fn_823D84A0(void *self, void *target, int mode, int a, __vector4 vector, float scale, float time, int c,
                int d)
{
    switch (mode) {
    case 2:
        return fn_823CD4D8(self, target, a, scale, vector, c, d);
    case 3:
        fn_823CCA90(self, target, d);
        break;
    case 4:
        return fn_823CCFA0(self, target, a, time, vector, d);
    case 5:
        if (!fn_823CD4D8(self, target, a, scale, vector, c, d)) {
            fn_823CCA90(self, target, d);
        }
        break;
    case 6:
        if (!fn_823CD4D8(self, target, a, scale, vector, c, d)) {
            return fn_823CCFA0(self, target, a, time, vector, d);
        }
        break;
    }
    return 1;
}
