typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 { float vector4_f32[4]; } __vector4;

typedef struct Pair_82251F78 {
  unsigned char a;
  unsigned char b;
} Pair_82251F78;

typedef struct Block_82251F78 {
  __vector4 v;
  int a;
  int b;
  int c;
  int d;
} Block_82251F78;

typedef struct Obj_82251F78 {
  unsigned char data[0x60];
} Obj_82251F78;

typedef struct Target_82251F78 {
  char pad[0x10];
  void **cb;
} Target_82251F78;

typedef void (*Get_82251F78)(void *, int, void *);
typedef void (*Callback_82251F78)(void *, int, int, Block_82251F78, Pair_82251F78, __vector4, int, Obj_82251F78 *);

extern int fn_82250BD0(Obj_82251F78 *obj);

void fn_82251F78(int param_1, int key, Target_82251F78 *target)
{
  Pair_82251F78 pair;
  int a;
  int e;
  int b;
  Block_82251F78 blk;
  __vector4 vec;
  __vector4 vinit;
  Obj_82251F78 obj;

  pair.a = 0;
  pair.b = 0;
  blk.v = vinit;
  blk.a = 0;
  blk.b = -1;
  blk.c = -1;
  blk.d = 0;
  fn_82250BD0(&obj);
  (*(Get_82251F78 *)(**(int **)(param_1 + 0x68) + 0x14))(*(void **)(param_1 + 0x68), key, &a);
  (*(Get_82251F78 *)(**(int **)(param_1 + 0x70) + 0x14))(*(void **)(param_1 + 0x70), key, &b);
  (*(Get_82251F78 *)(**(int **)(param_1 + 0x78) + 0x14))(*(void **)(param_1 + 0x78), key, &vec);
  (*(Get_82251F78 *)(**(int **)(param_1 + 0x80) + 0x14))(*(void **)(param_1 + 0x80), key, &blk);
  (*(Get_82251F78 *)(**(int **)(param_1 + 0x88) + 0x14))(*(void **)(param_1 + 0x88), key, &pair);
  (*(Get_82251F78 *)(**(int **)(param_1 + 0x90) + 0x14))(*(void **)(param_1 + 0x90), key, &e);
  (*(Get_82251F78 *)(**(int **)(param_1 + 0x98) + 0x14))(*(void **)(param_1 + 0x98), key, &obj);
  if (target->cb != 0) {
    ((Callback_82251F78)(*(void ***)target->cb)[1])(target->cb, a, b, blk, pair, vec, e, &obj);
  }
}
