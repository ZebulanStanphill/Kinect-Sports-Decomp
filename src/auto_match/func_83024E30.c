typedef unsigned char undefined, undefined1, byte, bool, uchar;
typedef signed char schar;
#define true 1
#define false 0
typedef unsigned short undefined2, ushort, word;
typedef unsigned int undefined4, uint, dword, ulong;
typedef unsigned __int64 undefined8, ulonglong, qword;
typedef __int64 longlong;
typedef int code();
#define CONCAT44(h, l) ((unsigned __int64)(((unsigned __int64)(unsigned int)(h) << 32) | (unsigned int)(l)))
#define CONCAT22(h, l) ((unsigned int)(((unsigned int)(unsigned short)(h) << 16) | (unsigned short)(l)))
#define CONCAT11(h, l) ((unsigned short)(((unsigned short)(unsigned char)(h) << 8) | (unsigned char)(l)))
#define SUB84(x, n) ((unsigned int)((unsigned __int64)(x) >> ((n) * 8)))
#define SUB42(x, n) ((unsigned short)((unsigned int)(x) >> ((n) * 8)))
#define SUB41(x, n) ((unsigned char)((unsigned int)(x) >> ((n) * 8)))
#define ZEXT48(x) ((unsigned __int64)(unsigned int)(x))
#define SEXT48(x) ((__int64)(int)(x))
#define CARRY4(a, b) (((unsigned int)(a) + (unsigned int)(b)) < (unsigned int)(a))
#define SCARRY4(a, b) ((((int)(a) > 0 && (int)(b) > 0 && (int)((a) + (b)) < 0) || ((int)(a) < 0 && (int)(b) < 0 && (int)((a) + (b)) >= 0)))
#define SBORROW4(a, b) ((((int)(a) >= 0 && (int)(b) < 0 && (int)((a) - (b)) < 0) || ((int)(a) < 0 && (int)(b) >= 0 && (int)((a) - (b)) >= 0)))

extern int altv300_21();
extern int fn_83015740();
extern float fn_8301E4B8();
extern float fn_830251B0();
extern float fn_830251D0();
extern unsigned int lbl_83264300;

/* WARNING: Inlined function: __savegprlr_29 */

void fn_83024E30(int param_1)

{
  undefined4 *puVar1;
  int in_r0;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined1 in_vs32 [16];
  undefined1 in_vs39 [16];
  undefined4 in_register_000103f0;
  float fVar6;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  
  if (*(int *)(param_1 + 0x74) != 1) {
    fVar6 = fn_830251B0((void *)(param_1 + 0x70));
    *(float *)(param_1 + 0x14) = fVar6;
    fVar6 = fn_8301E4B8(fVar6);
    *(float *)(param_1 + 4) = fVar6;
    fVar6 = fn_830251D0((void *)(param_1 + 0x70));
    *(float *)(param_1 + 0x18) = fVar6;
    fVar6 = fn_8301E4B8(fVar6);
    *(float *)(param_1 + 0x10) = fVar6;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
    *(float *)(param_1 + 0xc) = fVar6;
    if (*(int *)(param_1 + 0x16c) != 0) {
      iVar2 = fn_83015740(auStack_40,lbl_83264300);
      puVar3 = (undefined4 *)(param_1 + 0x14c);
      puVar4 = (undefined4 *)(iVar2 + -4);
      lVar5 = 6;
      do {
        puVar4 = puVar4 + 1;
        puVar3 = puVar3 + 1;
        *puVar3 = *puVar4;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
      *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + 1;
      return;
    }
    puVar4 = &uStack_44;
    puVar3 = (undefined4 *)(param_1 + 0x14c);
    altv300_21(in_vs32,in_vs39);
    lVar5 = 6;
    puVar1 = (undefined4 *)((uint)(auStack_30 + in_r0) & 0xfffffff0);
    *puVar1 = in_register_000103f0;
    puVar1[1] = in_register_000103f0;
    puVar1[2] = in_register_000103f0;
    puVar1[3] = in_register_000103f0;
    puVar1 = (undefined4 *)((uint)(auStack_40 + in_r0) & 0xfffffff0);
    *puVar1 = in_register_000103f0;
    puVar1[1] = in_register_000103f0;
    puVar1[2] = in_register_000103f0;
    puVar1[3] = in_register_000103f0;
    do {
      puVar4 = puVar4 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = *puVar4;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + 1;
  return;
}
