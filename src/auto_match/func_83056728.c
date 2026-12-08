typedef struct Sub_83056728 {
  int pad0;
  int f4;
  void *f8;
  void *fc;
  void *f10;
} Sub_83056728;

typedef struct Obj_83056728 {
  int pad0;
  int f4;
  Sub_83056728 *f8;
  void *fc;
  int f10;
  char f14;
} Obj_83056728;

typedef struct Key_83056728 {
  int a;
  unsigned int b;
} Key_83056728;

extern void *fn_83056560(void);
extern void fn_8305B3F0(void *, void *);
extern void fn_830571B0(void *);
extern Sub_83056728 *fn_830572B0(int);
extern Sub_83056728 *fn_8305B5E0(void);
extern int fn_83056970(Sub_83056728 *, unsigned int);
extern void *fn_830596F8(void *, int);
extern void *fn_830584F0(void *);
extern void *fn_8305ADB0(void *);

int fn_83056728(Obj_83056728 *param_1, void *param_2, int param_3, int param_4, Key_83056728 *param_5)
{
  unsigned int kind;
  void *p;
  int r;
  int key;
  Sub_83056728 *sub;
  void *v;

  kind = param_5->b >> 0xe;
  if (kind != 4 && kind != 3 && kind != 0x3f) {
    return 0x4e;
  }
  p = fn_83056560();
  fn_8305B3F0(p, param_2);
  fn_830571B0(p);
  param_1->f4 = param_4;
  sub = fn_830572B0(0x78);
  if (sub != 0) {
    sub = fn_8305B5E0();
  } else {
    sub = 0;
  }
  param_1->f8 = sub;
  if (sub == 0) {
    return 0x34;
  }
  if (param_5->a != sub->f4) {
    sub->f4 = param_5->a;
  }
  r = fn_83056970(param_1->f8, kind);
  sub = param_1->f8;
  param_1->f14 = 0;
  param_1->f10 = 0;
  key = param_5->a;
  v = 0;
  if (sub->f10 != 0) {
    v = fn_8305ADB0(sub->f10);
  } else if (sub->fc != 0) {
    v = fn_830584F0(sub->fc);
  } else if (sub->f8 != 0) {
    v = fn_830596F8(sub->f8, key);
  }
  param_1->fc = v;
  return r;
}
