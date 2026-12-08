typedef struct Var_82243568 {
    int unk0;
    int type;
    void *data;
    unsigned int size;
} Var_82243568;

extern void *fn_8265C9E0(unsigned int size);
extern void fn_82897ED8(void *dst, void *src);
void *memset(void *dst, int c, unsigned int n);
void *memcpy(void *dst, const void *src, unsigned int n);

void fn_82243568(Var_82243568 *dst, int a, Var_82243568 *src, int b)
{
    unsigned int size;

    if (dst->type == 9 && src->type == 7) {
        dst->type = src->type;
        dst->size = src->size;
        if (dst->size <= 4) {
            dst->data = 0;
        } else {
            void *p = fn_8265C9E0(src->size);
            memset(p, 0, src->size);
            dst->data = p;
        }
    } else {
        dst->type = src->type;
    }

    if (dst->type == 7) {
        size = dst->size;
        if (size <= 4) {
            ((int *)dst)[a + 2] = ((int *)src)[b + 2];
        } else {
            memcpy((void *)((int *)dst)[a + 2], (void *)((int *)src)[b + 2], size);
        }
    } else if (dst->type == 8) {
        fn_82897ED8(&((int *)dst)[a + 2], &((int *)src)[b + 2]);
    } else {
        ((int *)dst)[a + 2] = ((int *)src)[b + 2];
    }
}
