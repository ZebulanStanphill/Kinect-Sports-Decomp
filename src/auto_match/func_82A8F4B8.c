extern void fn_82A8C620(void *, int, int, void *);
extern void fn_82A8D2F8(void *, void *, int);
extern void fn_82A8F228(void *, void *, void *, int);
extern float lbl_8201DCB8;

typedef struct Vtbl_82A8F4B8 {
  int pad0;
  unsigned char (*f4)(void *);
  int pad8;
  int padc;
  unsigned char (*f10)(void *, void *, int, void *);
} Vtbl_82A8F4B8;

typedef struct Stream_82A8F4B8 {
  Vtbl_82A8F4B8 *vt;
} Stream_82A8F4B8;

typedef struct Vec_82A8F4B8 {
  float x;
  float y;
  float z;
  int w;
} Vec_82A8F4B8;

int fn_82A8F4B8(Vec_82A8F4B8 **param_1, Stream_82A8F4B8 *param_2, int param_3)
{
  Vec_82A8F4B8 *puVar3;
  Vec_82A8F4B8 v;
  unsigned char auStack_1f00[0xf6e];
  unsigned char auStack_f90[0xf80];

  puVar3 = *param_1;
  v.w = 0x48;
  v.x = lbl_8201DCB8;
  v.y = lbl_8201DCB8;
  v.z = lbl_8201DCB8;
  if (puVar3 == 0) {
    puVar3 = &v;
  }
  if (param_2->vt->f4(param_2) == 0 || param_2->vt->f10(param_2, auStack_1f00, 0xf6e, &v) == 0) {
    return 0;
  }
  fn_82A8D2F8(auStack_f90, auStack_1f00, 0xf6e);
  fn_82A8C620(auStack_f90, 0, 0x20, (void *)param_3);
  fn_82A8F228(puVar3, (void *)(param_3 + 4), auStack_f90, 0x20);
  return 1;
}
