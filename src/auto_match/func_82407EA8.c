extern void fn_8229A000(char *);
extern void fn_8229AAF8(void *);
extern void fn_82359698(void *, int);
extern void fn_82406BE0(void *, int);
extern void fn_827F5708(void *, float);
extern float lbl_821CC160;

typedef struct { char pad[0x3e8]; int m3e8; } B_82407EA8;
typedef struct { char pad[0xd4]; char *md4; } D_82407EA8;
typedef struct { char pad[0x1d0]; int m1d0; } G_82407EA8;
typedef struct { char pad[0x2e4]; void *m2e4; } H_82407EA8;
typedef struct { char pad[0x14]; G_82407EA8 *m14; char pad2[0x118 - 0x18]; H_82407EA8 *m118; } F_82407EA8;
typedef struct { char pad[4]; D_82407EA8 *m4; char pad2[0x38 - 8]; F_82407EA8 *m38; } C_82407EA8;
typedef struct { char pad[8]; B_82407EA8 *m8; char pad2[4]; C_82407EA8 *m10; char pad3[0x44 - 0x14]; int m44; char pad4[0x78 - 0x48]; int m78; } A_82407EA8;
typedef struct { int pad; A_82407EA8 *m4; } Obj_82407EA8;

void fn_82407EA8(Obj_82407EA8 *param_1)
{
  A_82407EA8 *iVar1;
  B_82407EA8 *iVar2;
  int *piVar3;
  int b;
  void *t;

  iVar1 = param_1->m4;
  iVar2 = iVar1->m8;
  iVar2->m3e8 = 1;
  fn_82359698(iVar2, 1);
  fn_8229AAF8(iVar1->m10->m4->md4);
  fn_8229A000(iVar1->m10->m4->md4 + 0x68);
  fn_82406BE0(iVar1, 0);
  param_1->m4->m10->m38->m14->m1d0 = 1;
  t = param_1->m4->m10->m38->m118->m2e4;
  if (t != 0) {
    fn_827F5708(t, lbl_821CC160);
  }
  piVar3 = &param_1->m4->m44;
  if (piVar3 != 0) {
    b = *piVar3 != 0;
  } else {
    b = 0;
  }
  if (b != 0) {
    param_1->m4->m78 = 0;
  }
}
