typedef struct Cnt_82280D20 Cnt_82280D20;
typedef struct CntVt_82280D20 {
  int (*count)(Cnt_82280D20 *);
} CntVt_82280D20;
struct Cnt_82280D20 {
  CntVt_82280D20 *vt;
};

typedef struct Owner_82280D20 {
  char pad0[0x1b4];
  Cnt_82280D20 *f1b4;
} Owner_82280D20;

typedef struct Sub_82280D20 {
  char pad0[0x48];
  unsigned int f48;
  unsigned int f4c;
} Sub_82280D20;

typedef struct Obj_82280D20 {
  char pad0[0x14];
  Owner_82280D20 *f14;
  unsigned int f18;
  unsigned int f1c;
  char pad20[0x5c];
  Sub_82280D20 *f7c;
  char pad80[4];
  void *f84;
} Obj_82280D20;

extern void *fn_8226AE28(void *, unsigned int, unsigned int, void *);
extern void *fn_8226B4D0(void *, Owner_82280D20 *, char *, char *, char *, unsigned int);
extern void fn_8226C610(Sub_82280D20 *);
extern void fn_822811F8(void *);
extern void *fn_8265C9E0(int);
extern void fn_827EFC90(unsigned int, int, Sub_82280D20 *, int);

void fn_82280D20(Obj_82280D20 *param_1, char *param_2)
{
  void *uVar1;
  Sub_82280D20 *uVar2;
  void *uVar5;
  int iVar3;
  unsigned int uVar4;
  unsigned char auStack_90[0x78];

  uVar1 = fn_8265C9E0(0x150);
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (Sub_82280D20 *)fn_8226B4D0(uVar1, param_1->f14, param_2 + 0x20, param_2 + 0x28, param_2 + 0x30, param_1->f18);
  }
  param_1->f7c = uVar2;
  uVar4 = 1;
  iVar3 = param_1->f14->f1b4->vt->count(param_1->f14->f1b4);
  if (1 < iVar3) {
    do {
      fn_827EFC90(param_1->f1c, uVar4 & 0xffff, param_1->f7c, 0);
      uVar4 = uVar4 + 1;
      iVar3 = param_1->f14->f1b4->vt->count(param_1->f14->f1b4);
    } while ((int)uVar4 < iVar3);
  }
  fn_822811F8(auStack_90);
  uVar1 = fn_8265C9E0(0xb4);
  if (uVar1 != 0) {
    uVar5 = fn_8226AE28(uVar1, param_1->f7c->f4c, param_1->f7c->f48, auStack_90);
  }
  else {
    uVar5 = 0;
  }
  param_1->f84 = uVar5;
  fn_8226C610(param_1->f7c);
}
