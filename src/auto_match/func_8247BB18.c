typedef struct Blob_8247BB18 {
    unsigned char b[0x18];
} Blob_8247BB18;

typedef struct Init_8247BB18 {
    unsigned char b[0x18];
} Init_8247BB18;

typedef struct Ctx_8247BB18 {
    unsigned char pad[0x8c8];
    int f8c8;
} Ctx_8247BB18;

typedef struct Obj_8247BB18 {
    void *vt;
    void *self;
    void *f8;
    void *fc;
    void *f10;
    int f14;
    Blob_8247BB18 f18;
    int f30;
    int f34;
    int f38;
    int f3c;
    int f40;
    int f44;
    int f48;
    int f4c;
    int f50;
    int f54;
    unsigned char f58[0x18];
    int f70;
    int f74;
    int f78;
    float f7c;
} Obj_8247BB18;

extern void *fn_822C5B18(void *dst, void *src);
extern void *fn_8265C9E0(unsigned int size);
extern int fn_82281308(void *mem, void *ctx, void *owner, int zero, int a, int b,
                       void *obj, int c);
extern void fn_82359C18(void *obj);
extern void fn_8247C020(void);
extern void fn_82BA02A8(void);
extern char lbl_821A8C90[];
extern float lbl_821CC160;
extern int lbl_831D3C90[];

Obj_8247BB18 *fn_8247BB18(Obj_8247BB18 *self, Init_8247BB18 *init, Ctx_8247BB18 *ctx,
                          int param_4, int param_5, int param_6, void *param_7,
                          int param_8)
{
    void *mem;
    int res;
    unsigned char tmp[0x18];

    self->f14 = 0;
    self->vt = lbl_821A8C90;
    self->f18 = *(Blob_8247BB18 *)init;
    self->f34 = param_4;
    self->f30 = 0;
    self->f38 = 0;
    self->f3c = 0;
    self->f40 = 0;
    self->f44 = 0;
    self->f48 = 0;
    self->f4c = 0;
    self->f50 = 0;
    fn_822C5B18(self->f58, param_7);
    self->f74 = 0;
    self->f70 = param_8;
    self->f7c = lbl_821CC160;
    self->f78 = ctx->f8c8;
    self->self = self;
    self->f8 = (void *)fn_8247C020;
    self->fc = (void *)fn_82BA02A8;
    self->f10 = (void *)fn_82BA02A8;
    lbl_831D3C90[0] = (int)ctx;
    lbl_831D3C90[1] = ((int *)init)[0];
    lbl_831D3C90[7] = ((int *)init)[1];
    mem = fn_8265C9E0(0x68);
    if (mem != 0) {
        res = fn_82281308(mem, lbl_831D3C90, self, 0, param_5, param_6,
                          fn_822C5B18(tmp, self->f58), self->f70);
    } else {
        res = 0;
    }
    self->f14 = res;
    fn_82359C18(param_7);
    return self;
}
