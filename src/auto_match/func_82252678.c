typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 { float vector4_f32[4]; } __vector4;

typedef void (*Get_82252678)(void *, int, void *);

typedef struct Flags_82252678 {
  unsigned char a;
  unsigned char b;
} Flags_82252678;

typedef struct A_82252678 {
  __vector4 v;
  int i0;
  int i1;
  int i2;
  int i3;
} A_82252678;

typedef struct B_82252678 {
  int i0;
  int i1;
  int i2;
  int i3;
  int i4;
  unsigned char b0;
  unsigned char b1;
  __vector4 v;
} B_82252678;

typedef struct D_82252678 {
  int w[0x1c];
} D_82252678;

typedef void (*Callback_82252678)(void *, B_82252678 *, int, Flags_82252678 *, A_82252678 *,
                                  D_82252678 *, int, __vector4);

typedef struct Target_82252678 {
  char pad[0x10];
  void **cb;
} Target_82252678;

extern void fn_82250BD0(D_82252678 *d);

void fn_82252678(int param_1, int key, Target_82252678 *target)
{
  __vector4 junk;
  __vector4 c;
  Flags_82252678 x;
  int v64;
  int v68;
  A_82252678 a;
  B_82252678 b;
  D_82252678 d;

  x.a = 0;
  b.v = junk;
  a.v = junk;
  b.i0 = -1;
  b.i1 = -1;
  b.i2 = -1;
  b.i3 = -1;
  b.i4 = 0;
  b.b0 = 0;
  b.b1 = 1;
  x.b = 0;
  a.i0 = 0;
  a.i1 = -1;
  a.i2 = -1;
  a.i3 = 0;
  fn_82250BD0(&d);
  (*(Get_82252678 *)(**(int **)(param_1 + 0x68) + 0x14))(*(void **)(param_1 + 0x68), key, &c);
  (*(Get_82252678 *)(**(int **)(param_1 + 0x70) + 0x14))(*(void **)(param_1 + 0x70), key, &b);
  (*(Get_82252678 *)(**(int **)(param_1 + 0x78) + 0x14))(*(void **)(param_1 + 0x78), key, &v64);
  (*(Get_82252678 *)(**(int **)(param_1 + 0x80) + 0x14))(*(void **)(param_1 + 0x80), key, &x);
  (*(Get_82252678 *)(**(int **)(param_1 + 0x88) + 0x14))(*(void **)(param_1 + 0x88), key, &a);
  (*(Get_82252678 *)(**(int **)(param_1 + 0x90) + 0x14))(*(void **)(param_1 + 0x90), key, &d);
  (*(Get_82252678 *)(**(int **)(param_1 + 0x98) + 0x14))(*(void **)(param_1 + 0x98), key, &v68);
  if (target->cb != 0) {
    ((Callback_82252678)(*(void ***)target->cb)[1])(target->cb, &b, v64, &x, &a, &d, v68, c);
  }
}
