typedef struct Pool_8302FFB0 {
    int words[8];
} Pool_8302FFB0;

typedef struct Self_8302FFB0 {
    char pad0[0xc4];
    Pool_8302FFB0 a;
    Pool_8302FFB0 b;
    Pool_8302FFB0 c;
} Self_8302FFB0;

extern void *lbl_831BC768;
extern int fn_83033A68(Self_8302FFB0 *self);
extern int fn_83031378(Pool_8302FFB0 *pool, unsigned int count, unsigned int a, void *heap);
extern int fn_83030F20(Pool_8302FFB0 *pool, unsigned int count, unsigned int a, void *heap);
extern int fn_83030FE8(Pool_8302FFB0 *pool, unsigned int count, unsigned int a, void *heap);

void fn_8302FFB0(Self_8302FFB0 *self)
{
    if (fn_83033A68(self) == 1 && fn_83031378(&self->a, 4, 0xffffffff, lbl_831BC768) == 1 &&
        fn_83030F20(&self->b, 4, 0xffffffff, lbl_831BC768) == 1) {
        fn_83030FE8(&self->c, 4, 0xffffffff, lbl_831BC768);
    }
}
