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
extern void fn_8267BE38();
extern void * fn_826C62B8();
extern void fn_826C6368();
extern void fn_827552C8();
extern int fn_827553F0();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_826CD5E8(int param_1,void *param_2)

{
  uint uVar1;
  void *pvVar2;
  uint *puVar3;
  uint *puVar4;
  void *pvVar5;
  
  if (((*(int *)(param_1 + 0x1a8) == 9999) && (*(int *)(param_1 + 0x1ac) != 0)) &&
     (*(int *)(*(int *)(param_1 + 0x1ac) + 0x1c) != 0)) {
    if (((~(ulonglong)*(uint *)(*(int *)((int)param_2 + 0xc) + 0x14) & 0xffffffff) >> 6 & 1) == 0) {
      pvVar5 = (void *)(*(int **)((int)param_2 + 0xc))[5];
      pvVar2 = (void *)(**(code **)(**(int **)((int)param_2 + 0xc) + 0x3c))();
      puVar4 = (uint *)fn_827553F0(*(void **)(*(int *)(param_1 + 0x1ac) + 0x1c),pvVar2,pvVar5,'\0',
                                   (void *)0x0);
      if (puVar4 == (uint *)0x0) {
        return;
      }
      pvVar5 = (void *)fn_8267B890(*(void **)(*(int *)(param_1 + 0xa0) + 0x14),0x1c);
      if (pvVar5 == (void *)0x0) {
        puVar3 = (uint *)0x0;
      }
      else {
        puVar3 = fn_826C62B8(pvVar5,0,(void *)puVar4[5],"$IMECandidateListFont",0,(void *)puVar4[6])
        ;
      }
      uVar1 = *puVar4;
      *puVar4 = (uint)((ulonglong)uVar1 - 1);
      if ((ulonglong)uVar1 - 1 == 0) {
        fn_826C6368(puVar4);
        fn_8267BE38((uint)puVar4);
      }
    }
    else {
      if (*(int *)((int)param_2 + 0x14) == 0) {
        pvVar5 = (void *)0x0;
      }
      else {
        pvVar5 = *(void **)(*(int *)((int)param_2 + 0x14) + 0x2c);
      }
      pvVar2 = (void *)fn_8267B890(*(void **)(*(int *)(param_1 + 0xa0) + 0x14),0x1c);
      if (pvVar2 == (void *)0x0) {
        puVar3 = (uint *)0x0;
      }
      else {
        puVar3 = fn_826C62B8(pvVar2,0,param_2,"$IMECandidateListFont",0,pvVar5);
      }
    }
    if (puVar3 != (uint *)0x0) {
      fn_827552C8(*(int *)(*(int *)(param_1 + 0x1ac) + 0x1c),puVar3);
      uVar1 = *puVar3;
      *puVar3 = (uint)((ulonglong)uVar1 - 1);
      if ((ulonglong)uVar1 - 1 == 0) {
        fn_826C6368(puVar3);
        fn_8267BE38((uint)puVar3);
      }
    }
  }
  return;
}
