typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
extern unsigned _CountLeadingZeros(unsigned);
extern int fn_82F4DA20();
extern int fn_82F4EBC0();
extern int fn_82F4ECF8();
extern unsigned char fn_82F4EFF8();
extern float lbl_82186E64;
extern float lbl_8327F880;


typedef struct R2 { char pad[0x2c]; int z; } R2;
typedef struct W3 { char pad[0xc]; int c; } W3;
typedef struct W4 { char pad[0x18]; W3 *x18; } W4;
typedef struct W2 { char pad[0x18]; char p2[0xd4-0x18]; W4 *d4; char p3[0xe8-0xd8]; int e8; int ec; } W2;
typedef struct Q2 { int a; int b; int kind; char pad[0x18-0xc]; W2 *w; char pad2[0x2c-0x1c]; R2 *r; } Q2;
typedef struct P2 { int a; Q2 *q; int k; } P2;
typedef struct P3 { int a; Q2 *q; int k; } P3;
void fn_8249E418(int param_1)

{
  float fVar1;
  float fVar2;
  int lVar3;
  unsigned char cVar6;
  int iVar4;
  int iVar5;
  uint uVar7;
  
  if (1 < *(int *)(param_1 + 0xc4)) {
    return;
  }
  iVar4 = *(int *)(param_1 + 200);
  fVar2 = lbl_82186E64 * lbl_8327F880;
  fVar2 = fVar2 * fVar2;
  if (iVar4 == 1) {
    fVar1 = *(float *)((*(int *)(param_1 + 0xcc) + 0x2e) * 4 + param_1);
  }
  else {
    if (iVar4 != 2) goto LAB_8249e48c;
    if (*(float *)(param_1 + 0xb8) < fVar2) {
      return;
    }
    fVar1 = *(float *)(param_1 + 0xbc);
  }
  if (fVar1 < fVar2) {
    return;
  }
LAB_8249e48c:
  if ((*(unsigned *)(param_1 + 0xc0) > 0) && (0 < iVar4)) {
    uVar7 = *(uint *)(param_1 + 0xcc);
    if ((iVar4 == 2) && (uVar7 = 0, *(float *)(param_1 + 0xb8) > *(float *)(param_1 + 0xbc))) {
      uVar7 = 1;
    }
    lVar3 = fn_82F4EBC0(uVar7 & 0xff);
    if ((lVar3 != 0) && (cVar6 = fn_82F4EFF8(lVar3), cVar6 != '\0')) {
      iVar4 = fn_82F4DA20(2);
      iVar5 = fn_82F4ECF8(lVar3);
      if (*(int *)(iVar5 * 0x1c0 + iVar4 + 0x34) == *(int *)(param_1 + 0xc0)) {
        return;
      }
    }
  }
  {
  unsigned t = *(unsigned *)(param_1 + 0x14);
  if (t == 0) return;
  {
  P2 *p = (P2 *)(*(int *)(t + 0xd54) + 0x10);
  Q2 *q;
  unsigned flag;
  if (p == 0) return;
  if (p->k != 0) return;
  q = p->q;
  if (q == 0) return;
  flag = (q->kind == 9);
  if (q->r != 0) flag = (q->r->z == 0) & flag;
  if (flag == 0) return;
  {
  P3 *p3 = (P3 *)p;
  W2 *w;
  if (p3 == 0) return;
  if (*(int *)((char *)p3 + 4) == 0) return;
  if (*(int *)((char *)p3 + 8) != 0) return;
  w = ((Q2 *)*(int *)((char *)p3 + 4))->w;
  if (w == 0) return;
  if (w->e8 == 0) return;
  if (w->d4->x18->c != 0) return;
  w->ec = 1;
  }}}
}
