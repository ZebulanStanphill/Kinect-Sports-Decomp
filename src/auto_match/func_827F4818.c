extern float lbl_82196280;
extern float lbl_82196284;
extern float lbl_82196288;

typedef struct Obj_827F4818 {
    int a;
    int b;
    int c;
    int d;
    float f10;
    float f14;
    float f18;
    int i1c;
    int i20;
    short s24;
    int i28;
    int i2c;
} Obj_827F4818;

void fn_827F4818(Obj_827F4818 *self, int a, int b, int c)
{
    float x;
    float y;
    float z;
    self->a = a;
    self->b = b;
    self->c = c;
    x = lbl_82196288;
    self->d = 0;
    self->i1c = 0;
    y = lbl_82196280;
    z = lbl_82196284;
    self->i20 = 0;
    self->f10 = x;
    self->s24 = 0;
    self->f14 = y;
    self->i28 = 0;
    self->f18 = z;
    self->i2c = 0;
}
