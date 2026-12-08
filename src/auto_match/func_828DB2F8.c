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

extern void fn_82381BC0();
extern unsigned int fn_823AA970();
extern void fn_8265C9E0();
extern void fn_82886518();
extern unsigned int fn_82897BD0();
extern unsigned char fn_828ACCE8();
extern int fn_828BE158();
extern void fn_828D2DB8();
extern __int64 fn_828D2EE0();
extern void fn_828D2F28();
extern void fn_828DB208();
extern unsigned int * fn_828DD9D8();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_828DB2F8(void *param_1)

{
  int iVar1;
  uchar uVar6;
  ulonglong uVar2;
  ulonglong uVar3;
  void *pvVar4;
  uint uVar5;
  int aiStack_50 [2];
  uint uStack_48;
  undefined1 uStack_44;
  undefined1 uStack_43;
  
  uVar6 = fn_828ACCE8(*(int *)((int)param_1 + 8));
  if (uVar6 == '\0') {
    fn_828D2F28(param_1);
  }
  else {
    uVar2 = fn_828D2EE0(param_1);
    if (0x5dc < uVar2) {
      iVar1 = *(int *)((int)param_1 + 8);
      aiStack_50[0] = **(int **)(iVar1 + 0x210);
      uVar2 = *(ulonglong *)(*(int *)(iVar1 + 0x8c) + 0x50);
      if (aiStack_50[0] != *(int *)(iVar1 + 0x210)) {
        do {
          uVar3 = 0x98;
          iVar1 = *(int *)(aiStack_50[0] + 0x10);
          fn_8265C9E0(0x98);
          if ((uVar3 & 0xffffffff) == 0) {
            pvVar4 = (void *)0x0;
          }
          else {
            pvVar4 = fn_828DD9D8((void *)uVar3,uVar2);
          }
          fn_82886518(pvVar4,-1,-1);
          uVar5 = fn_82897BD0(iVar1);
          fn_828BE158(*(undefined4 *)((int)param_1 + 8),pvVar4,uVar5,0);
          uStack_48 = fn_823AA970(iVar1);
          uStack_44 = 0;
          uStack_43 = 0;
          fn_828DB208((void *)((int)param_1 + 0x18),&uStack_48);
          fn_82381BC0(aiStack_50);
        } while (aiStack_50[0] != *(int *)(*(int *)((int)param_1 + 8) + 0x210));
      }
      fn_828D2DB8(param_1,5);
    }
  }
  return;
}
