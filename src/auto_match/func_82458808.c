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

extern void fn_82458598();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82458808(int *param_1)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  double dVar4;
  uint auStack_90 [4];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [48];
  
  piVar3 = param_1 + 4;
  if (param_1 != piVar3) {
    dVar4 = 0.0;
    do {
      iVar1 = *param_1;
      *(float *)(iVar1 + 4) = (float)dVar4;
      fn_82458598((void *)(iVar1 + 8));
      fn_82458598((void *)(iVar1 + 0x18));
      puVar2 = auStack_90;
      if ((uint)(*(int *)(iVar1 + 0x4c) + *(int *)(iVar1 + 0x48)) <= *(uint *)(iVar1 + 200)) {
        puVar2 = (uint *)(iVar1 + 200);
      }
      auStack_90[0] = *(uint *)(iVar1 + 0x34);
      *(uint *)(iVar1 + 200) = *puVar2;
      puVar2 = auStack_90;
      if (auStack_90[0] <= *(uint *)(iVar1 + 0xcc)) {
        puVar2 = (uint *)(iVar1 + 0xcc);
      }
      uStack_80 = 0;
      uStack_78 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0;
      *(uint *)(iVar1 + 0xcc) = *puVar2;
      memset(auStack_58,0,0x28);
      memcpy(iVar1 + 0x28,&uStack_80,0x50);
      param_1 = param_1 + 2;
    } while (param_1 != piVar3);
  }
  return;
}
