extern void fn_82796EF8(void *self, int a, int b, int c, int d, int e, int f);

typedef struct Object {
    unsigned char pad[0x18];
    int f18;
    int f1c;
} Object;

void fn_82797C78(Object *self, int a, int b, int c, int d)
{
    fn_82796EF8(self, a, b, c, d, self->f1c, self->f18);
}
