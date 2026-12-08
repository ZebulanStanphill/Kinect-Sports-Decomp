extern float lbl_8326430C[];
extern float lbl_832643B4[];
extern void *lbl_831BC768;
extern void *lbl_831BC770;
extern unsigned int fn_82FF2778(void *, float);
extern int fn_82FF2D40(float, void *, int, int, int *);

int fn_82FF2E78(float amount)
{
    unsigned int result = fn_82FF2778(lbl_831BC768, lbl_8326430C[4]);
    if ((unsigned char)result == 0) {
        result = fn_82FF2778(lbl_831BC770, lbl_832643B4[7]);
    }
    if ((unsigned char)result != 0) {
        struct {
            int value;
        } out;

        out.value = 0;
        return fn_82FF2D40(amount, 0, 0, 1, &out.value);
    }
    return 1;
}
