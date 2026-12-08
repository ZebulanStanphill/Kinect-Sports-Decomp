typedef struct Obj_826DB5E8 Obj_826DB5E8;

typedef struct ObjVt_826DB5E8 {
  void *s00;
  void (*f04)(Obj_826DB5E8 *, void *);
  Obj_826DB5E8 *(*f08)(Obj_826DB5E8 *, int *, int, void *);
  void *pad0c[14];
  unsigned int (*f44)(Obj_826DB5E8 *);
  int (*f48)(Obj_826DB5E8 *);
} ObjVt_826DB5E8;

struct Obj_826DB5E8 {
  ObjVt_826DB5E8 *vt;
  int f04;
  int f08;
  int f0c;
  int f10;
  int f14;
  int f18;
  int f1c;
};

typedef struct Ctx_826DB5E8 {
  int f00;
  int f04;
  int f08;
  Obj_826DB5E8 *f0c;
} Ctx_826DB5E8;

typedef struct Inner_826DB5E8 {
  int f00[4];
  int f10;
  int f14[5];
  Obj_826DB5E8 *f28;
} Inner_826DB5E8;

typedef struct Src_826DB5E8 {
  int f00;
  int f04;
  Inner_826DB5E8 *f08;
  int f0c;
  int f10;
  int f14;
  int f18;
  int f1c;
  int f20;
  int f24[8];
  unsigned char f44;
} Src_826DB5E8;

typedef struct Self_826DB5E8 {
  void *vt;
  int f04;
  int f08;
  int f0c;
  int f10;
  int f14;
  int f18;
  Obj_826DB5E8 *f1c;
  Ctx_826DB5E8 *f20;
  Obj_826DB5E8 *f24;
  unsigned char f28;
  int f2c;
  int *f30;
} Self_826DB5E8;

typedef struct Desc_826DB5E8 {
  int a50;
  int a54;
  int a58;
  int a5c;
  int a60;
  int a64;
  int a68;
  int a6c;
  int a70;
  int a74;
  int a78;
  unsigned char a7c;
} Desc_826DB5E8;

extern void fn_826E56B8(Self_826DB5E8 *self, Src_826DB5E8 *src, int kind);
extern void fn_8267C4C8(int p);
extern void fn_8267C498(Obj_826DB5E8 *p);
extern int *fn_8267B890(int heap, int size, int flags);
extern char lbl_8200C6C0[];
extern int lbl_831E7E64;

Self_826DB5E8 *fn_826DB5E8(Self_826DB5E8 *self, Src_826DB5E8 *src, Obj_826DB5E8 *ctx, int param_4)
{
  Desc_826DB5E8 d;
  Obj_826DB5E8 *obj;
  Obj_826DB5E8 *made;
  unsigned char flag;
  int *p;
  int *q;

  fn_826E56B8(self, src, 0x20003);
  self->f14 = 0;
  self->vt = lbl_8200C6C0;
  self->f18 = 0x90000;
  self->f1c = 0;
  if (ctx->f1c != 0) {
    fn_8267C4C8(ctx->f1c);
  }
  self->f20 = (Ctx_826DB5E8 *)ctx->f1c;
  self->f2c = param_4;
  self->f24 = self->f20->f0c;
  self->f28 = (unsigned char)((self->f24->vt->f44(self->f24) >> 4) & 1);
  obj = src->f08->f28;
  if (obj != 0 && self->f28 == 0) {
    flag = 1;
    d.a50 = 1;
    d.a60 = 0;
    d.a68 = src->f20;
    d.a6c = src->f0c;
    d.a58 = 0;
    d.a54 = 1;
    d.a5c = 1;
    d.a78 = 0;
    d.a64 = 0;
    d.a70 = 0;
    d.a74 = 0;
    if (src->f44 == 0 && src->f18 == 0) {
      flag = 0;
    }
    d.a7c = flag;
    d.a78 = ctx->vt->f48(ctx);
    made = obj->vt->f08(obj, &self->f18, src->f08->f10, &d);
    if (self->f1c != 0) {
      fn_8267C498(self->f1c);
    }
    self->f1c = made;
    made->vt->f04(made, self->f20);
    p = fn_8267B890(lbl_831E7E64, 4, 0);
    if (p != 0) {
      *p = 0;
      q = p;
    } else {
      q = 0;
    }
    self->f30 = q;
  } else {
    self->f30 = 0;
  }
  return self;
}
