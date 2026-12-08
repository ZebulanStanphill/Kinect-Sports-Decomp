typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float f[4];
} __vector4;

typedef struct Entry_8301EB08 {
    float basis[9];
    char pad[12];
    __vector4 axis0;
    __vector4 axis1;
    unsigned char enabled;
    char pad2[15];
    float transformed[9];
    float weight;
    char pad3[8];
} Entry_8301EB08;

extern Entry_8301EB08 lbl_83264610[8];
extern float lbl_831BC844[9];
extern float lbl_831BC86C[9];
extern int lbl_83264604;
extern int lbl_831BC868;
extern void fn_8301E2D8(float *a, float *b, float *out);
__vector4 __vspltisw(int value);

int fn_8301EB08(void)
{
    Entry_8301EB08 *entry = lbl_83264610;
    __vector4 zero = __vspltisw(0);
    int remaining = 8;

    do {
        float identity[9];
        int i;

        for (i = 0; i < 9; ++i) {
            entry->basis[i] = lbl_831BC844[i];
        }
        identity[0] = 1.0f;
        identity[1] = 0.0f;
        identity[2] = 0.0f;
        identity[3] = 0.0f;
        identity[4] = 1.0f;
        identity[5] = 0.0f;
        identity[6] = 0.0f;
        identity[7] = 0.0f;
        identity[8] = 1.0f;
        fn_8301E2D8(lbl_831BC86C, identity, entry->transformed);
        entry->enabled = 1;
        entry->axis0 = zero;
        entry->axis1 = zero;
        entry->weight = 1.0f;
        ++entry;
    } while (--remaining);
    lbl_83264604 = 0;
    lbl_831BC868 = -1;
    return 1;
}
