typedef struct Buffer_82A47EB8 {
    char pad0[0x3c];
    unsigned int flags;
    unsigned int channels;
    char pad44[4];
    unsigned int rate;
    char pad4c[0x7c];
    float scale;
    char padcc[0x114];
    void *data;
    unsigned int capacity;
} Buffer_82A47EB8;

extern unsigned int lbl_83219D50[];
extern unsigned int fn_82A46138(unsigned int, float, int);
extern void *fn_82A3FF60(unsigned int *, unsigned int, unsigned int, unsigned int);
extern void *fn_82A1DDC0(void *, const void *, unsigned int);
extern void fn_82A4F4E0(void *);

int fn_82A47EB8(Buffer_82A47EB8 *self, unsigned int rate)
{
    unsigned int currentRate = self->rate;
    unsigned int flags = self->flags;
    float numerator = (float)rate;
    float denominator = (float)currentRate;
    int result = 0;
    unsigned int needed =
        fn_82A46138(currentRate * 2 / 375, (numerator / denominator) * self->scale, (~flags >> 1) & 1);
    void *data;

    if (self->data == 0 || needed > self->capacity) {
        data = fn_82A3FF60(lbl_83219D50, self->channels * needed * 2, 0x20970002, 0);
        if (data == 0) {
            result = 0x8007000e;
        } else {
            if (self->data != 0) {
                fn_82A1DDC0(data, self->data, self->capacity * self->channels * 2);
                if (self->data != 0) {
                    fn_82A4F4E0(self->data);
                    self->data = 0;
                }
            }
            self->data = data;
            self->capacity = needed;
        }
    }
    return result;
}
