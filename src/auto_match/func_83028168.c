typedef struct Entry_83028168 {
    int f0;
    int f4;
    int kind;
    int a;
    int b;
    int data[1];
} Entry_83028168;

typedef struct Self_83028168 {
    char pad0[0x64];
    int pool;
} Self_83028168;

extern Entry_83028168 *fn_83008038(void *pool);
extern int fn_830195D8(void *dst, unsigned int p6, unsigned int p7, int extra);
extern void fn_83028018(Self_83028168 *self, int a, int b);

int fn_83028168(Self_83028168 *self, int kind, int a, int b, int extra, unsigned int p6, unsigned int p7)
{
    Entry_83028168 *e;
    int result = 1;

    fn_83028018(self, a, b);
    e = fn_83008038(&self->pool);
    if (e != 0) {
        e->a = a;
        e->b = b;
        e->f0 = 0;
        e->f4 = 0;
        e->kind = kind;
        if (p6 != 0 && p7 != 0) {
            result = fn_830195D8(e->data, p6, p7, extra);
        }
    } else {
        result = 2;
    }
    return result;
}
