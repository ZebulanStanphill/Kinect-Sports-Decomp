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

extern int fn_8267B890();
extern unsigned int * fn_8278BFA8();
extern int fn_8278CCD8();
extern int fn_8278E3E8();
extern int fn_8278E638();

/* WARNING: Inlined function: __savegprlr_29 */

ulonglong fn_8278E8D0(void *param_1,int param_2)

{
  uint uVar1;
  int iVar3;
  ulonglong uVar2;
  void *pvVar4;
  uint *puVar5;
  int *piVar6;
  int aiStack_30 [4];
  
  piVar6 = (int *)((int)param_1 + 0xc);
  aiStack_30[0] = param_2;
  iVar3 = fn_8278CCD8(piVar6,aiStack_30);
  if (iVar3 < 0) {
    puVar5 = (uint *)0x0;
  }
  else {
    puVar5 = (uint *)(iVar3 * 0xc + *piVar6 + 0x10);
  }
  if (puVar5 == (uint *)0x0) {
    uVar1 = 0;
    if ((uint *)*piVar6 != (uint *)0x0) {
      uVar1 = *(uint *)*piVar6;
    }
    if (*(uint *)((int)param_1 + 0x14) <= uVar1) {
      fn_8278E638(param_1,'\0');
    }
    pvVar4 = (void *)fn_8267B890(*(void **)((int)param_1 + 0x1c),0x18);
    if (pvVar4 == (void *)0x0) {
      uVar2 = 0;
    }
    else {
      pvVar4 = fn_8278BFA8(pvVar4,param_2);
      uVar2 = (ulonglong)(int)pvVar4;
    }
    aiStack_30[0] = (int)uVar2;
    fn_8278E3E8(piVar6,piVar6,aiStack_30);
  }
  else {
    *(int *)(*puVar5 + 4) = *(int *)(*puVar5 + 4) + 1;
    uVar2 = (ulonglong)*puVar5;
  }
  return uVar2;
}
