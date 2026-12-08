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
extern int fn_826A8E58();
extern void * fn_826D9590();
extern void fn_826DA0A0();
extern void fn_826DF0B0();
extern int sync();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_826DF3D0(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  uint *puVar5;
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  uint *apuStack_58 [2];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [16];
  
  iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0xc) + 0x20) + 0x90);
  sync(1);
  if (iVar3 != 0) {
    uStack_5c = 0;
    do {
      lVar4 = (ulonglong)*(uint *)(param_1 + 0x1c) + 0x54;
      RtlEnterCriticalSection(lVar4);
      if (*(uint *)(*(int *)(param_1 + 0x1c) + 0x4c) <= *(uint *)(iVar3 + 0x14)) {
        RtlLeaveCriticalSection(lVar4);
        break;
      }
      iVar1 = *(int *)(*(uint *)(iVar3 + 0x14) * 4 + *(int *)(*(int *)(param_1 + 0x1c) + 0x48));
      RtlLeaveCriticalSection(lVar4);
      puVar5 = (uint *)(iVar3 + 0xc);
      uStack_50 = 0;
      uStack_4c = 0;
      apuStack_58[0] = puVar5;
      fn_826D9590(auStack_48,(int)&uStack_5c,(int)apuStack_58);
      cVar2 = fn_826A8E58(auStack_48,&uStack_50);
      if (cVar2 != '\0') {
        if (iVar1 != 0) {
          (**(code **)(*param_2 + 4))(param_2,param_1,iVar1,((ulonglong)*puVar5 & 0xfffffffc) + 8);
        }
        auStack_60[0] = 1;
        fn_826DF0B0((int)&uStack_5c,puVar5,auStack_60);
      }
      iVar3 = *(int *)(iVar3 + 0x18);
      sync(1);
    } while (iVar3 != 0);
    fn_826DA0A0(&uStack_5c);
  }
  return;
}
