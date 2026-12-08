typedef struct Sorter_829B43E0 {
    char pad0[0x30];
    unsigned int *order; /* 0x30 */
    char pad34[4];
    unsigned int count; /* 0x38 */
    int *src;           /* 0x3c */
    int *dst;           /* 0x40 */
    char pad44[8];
    int f4c; /* 0x4c */
    int f50; /* 0x50 */
} Sorter_829B43E0;

extern int fn_829B3990(const void *a, const void *b);
extern Sorter_829B43E0 *fn_829B3AC0(Sorter_829B43E0 *self, int *a, int *b);
extern void fn_82965280(int (*compare)(const void *, const void *), unsigned int *items, unsigned int count,
                        Sorter_829B43E0 *context);
extern int fn_829B3C30(Sorter_829B43E0 *self, unsigned int index);

int fn_829B43E0(Sorter_829B43E0 *self)
{
    unsigned int i;
    int hr;

    fn_829B3AC0(self, &self->f50, &self->f4c);
    for (i = 0; i < self->count; i++) {
        self->order[i] = i;
        self->dst[i] = self->src[i];
    }
    fn_82965280(fn_829B3990, self->order, self->count, self);
    for (i = 0; i < self->count; i++) {
        hr = fn_829B3C30(self, self->order[i]);
        if (hr < 0) {
            return hr;
        }
        if (hr == 0) {
            return 0;
        }
    }
    return 1;
}
