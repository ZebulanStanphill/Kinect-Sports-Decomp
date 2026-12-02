typedef struct Obj_8250DD60 {
    char pad[0x34];
    int f34;
    char pad38[0xe8 - 0x38];
    int fe8;
} Obj_8250DD60;

extern void *fn_827F3C48(Obj_8250DD60 *self, unsigned short i);
extern int fn_827F3C28(void *entry);
extern int fn_827F3C20(Obj_8250DD60 *self);
extern float fn_827F4868(Obj_8250DD60 *self);
extern unsigned short fn_827F7210(int a);
extern void fn_8250C6A0(int a, int b, int c, float x, int d);
extern void fn_8250C540(int a, int b, int c, float y, float x, int d);
extern void fn_8250C3B0(int a, int b, int c);

void fn_8250DD60(Obj_8250DD60 *self)
{
    int a = fn_827F3C28(fn_827F3C48(self, 0));
    int b = fn_827F3C28(fn_827F3C48(self, 1));
    int c = fn_827F3C20(self);
    float x = fn_827F4868(self);
    int d34 = self->f34;
    int de8 = self->fe8;
    if (fn_827F7210(a) != 0)
        fn_8250C6A0(a, b, c, x, de8);
    fn_8250C540(a, b, c, 1.0f - x, x, d34);
    fn_8250C3B0(a, b, c);
}
