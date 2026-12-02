struct Base_827235C0;

typedef struct BaseVT_827235C0 {
    int pad[2];
    int (*f8)(struct Base_827235C0 *);
} BaseVT_827235C0;

typedef struct Base_827235C0 {
    BaseVT_827235C0 *vt;
} Base_827235C0;

typedef struct Obj_827235C0 {
    char pad0[0xa0];
    int fa0;
} Obj_827235C0;

typedef struct Self_827235C0 {
    int a;
    int b;
    Base_827235C0 *base;
    char pad1[0x18 - 0xc];
    int val;
    int count;
} Self_827235C0;

extern int fn_826957D0(Self_827235C0 *, int);
extern float fn_826972E0(int, int);
extern unsigned int fn_827A0C50(int, float, float);
extern void fn_82681898(int, double);
extern double lbl_82005728;
extern double lbl_8200E890;

void fn_827235C0(Self_827235C0 *self)
{
    if (self->base != 0) {
        if (self->base->vt->f8(self->base) == 4) {
            Obj_827235C0 *o;
            float x;
            float y;
            unsigned int r;
            double d;

            if (self->base != 0)
                o = (Obj_827235C0 *)((char *)self->base - 0x68);
            else
                o = 0;
            if (self->count >= 2) {
                x = fn_826972E0(fn_826957D0(self, 0), self->val);
                y = fn_826972E0(fn_826957D0(self, 1), self->val);
                r = fn_827A0C50(o->fa0, (float)(x * lbl_82005728), (float)(y * lbl_82005728));
                if (r != 0xffffffff)
                    d = (double)r;
                else
                    d = lbl_8200E890;
                fn_82681898(self->b, d);
            }
        }
    }
}
