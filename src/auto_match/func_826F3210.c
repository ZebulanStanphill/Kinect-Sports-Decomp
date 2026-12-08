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

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int fn_8267B890();
extern void fn_8267BE38();
extern void fn_82687270();
extern int fn_82687F98();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_826F3210(undefined4 *param_1,ulonglong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  ulonglong uVar6;
  
  RtlEnterCriticalSection(param_1 + 3);
  uVar1 = param_2 + 0x10 & 0xfffffff0;
  if ((uint)param_1[1] < uVar1) {
    iVar2 = (int)(uVar1 << 3);
    if (param_1[2] == 0) {
      iVar2 = fn_8267B890((void *)*param_1,iVar2);
      param_1[2] = iVar2;
      puVar4 = (undefined4 *)param_1[2];
      for (uVar6 = uVar1; uVar6 != 0; uVar6 = uVar6 - 1) {
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = 0;
          puVar4[1] = 0;
        }
        puVar4 = puVar4 + 2;
      }
    }
    else {
      puVar3 = (undefined4 *)fn_8267B890((void *)*param_1,iVar2);
      iVar2 = 0;
      puVar4 = puVar3;
      for (uVar6 = uVar1; uVar6 != 0; uVar6 = uVar6 - 1) {
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = 0;
          puVar4[1] = 0;
        }
        puVar4 = puVar4 + 2;
      }
      uVar5 = 0;
      if (param_1[1] != 0) {
        do {
          fn_82687F98(iVar2 + (int)puVar3,param_1[2] + iVar2);
          uVar5 = uVar5 + 1;
          iVar2 = iVar2 + 8;
        } while (uVar5 < (uint)param_1[1]);
      }
      puVar4 = (undefined4 *)param_1[2];
      for (uVar6 = (ulonglong)(uint)param_1[1]; uVar6 != 0; uVar6 = uVar6 - 1) {
        if ((void *)*puVar4 != (void *)0x0) {
          fn_82687270((void *)*puVar4);
        }
        puVar4 = puVar4 + 2;
      }
      fn_8267BE38(param_1[2]);
      param_1[2] = puVar3;
    }
    param_1[1] = (int)uVar1;
  }
  fn_82687F98((ulonglong)(uint)param_1[2] + (param_2 & 0x1fffffff) * 8,param_3);
  RtlLeaveCriticalSection(param_1 + 3);
  return;
}
