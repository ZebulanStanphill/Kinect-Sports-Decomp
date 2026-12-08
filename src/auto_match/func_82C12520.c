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

extern int fn_82C10630();
extern int fn_82C106C8();
extern long fn_82C10AD0();
extern unsigned __int64 fn_82C10B28();
extern int fn_82C10E58();
extern int fn_82C2B468();
extern int fn_82C2B4F0();
extern int memset();

/* WARNING: Inlined function: __savegprlr_22 */

int fn_82C12520(uint *param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4,uint param_5
               ,undefined8 param_6,undefined8 param_7,uint *param_8)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined1 *puStack_60;
  undefined4 *puStack_5c;
  
  puStack_5c = (undefined4 *)0x0;
  puStack_60 = (undefined1 *)0x0;
  iVar3 = fn_82C10E58(param_1[0x12],*param_2,&puStack_60);
  if (-1 < iVar3) {
    param_1[2] = *(uint *)(param_2 + 4);
    uVar2 = *(uint *)(param_2 + 0xc);
    param_1[6] = param_5;
    puVar4 = param_1 + 1;
    param_1[3] = uVar2;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    uVar1 = *param_2;
    *(undefined1 *)(param_1 + 4) = uVar1;
    param_1[0xc] = 0;
    *puStack_60 = uVar1;
    *(undefined4 *)(puStack_60 + 0x28) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(puStack_60 + 0x24) = 1;
    *(undefined4 *)(puStack_60 + 0x20) = 0;
    *(undefined4 *)(puStack_60 + 0x18) = 0;
    *(undefined4 *)(puStack_60 + 0x1c) = 0;
    *(undefined4 *)(puStack_60 + 0x14) = 0;
    *(undefined4 *)(puStack_60 + 4) = 0;
    *(undefined4 *)(puStack_60 + 8) = 0;
    *(undefined4 *)(puStack_60 + 0xc) = 0;
    *(undefined4 *)(puStack_60 + 0x10) = 0;
    iVar3 = fn_82C10AD0((void *)*param_1,(void *)0x20,0x2c,puVar4);
    if (-1 < iVar3) {
      memset(*puVar4,0,0x2c);
      iVar3 = fn_82C2B4F0(param_2,(void *)param_6,(void *)*puVar4);
      if ((-1 < iVar3) &&
         (iVar3 = (**(code **)*puVar4)
                            ((undefined4 *)*puVar4,param_2,param_3,0xffffffff82c117f0,param_1,
                             param_6,param_7,0xffffffff82c12490), -1 < iVar3)) {
        if (*(int *)(puStack_60 + 0x28) != 0) {
          iVar3 = fn_82C10AD0((void *)*param_1,(void *)0x20,0x10,&puStack_5c);
          if (iVar3 < 0) goto LAB_82c12760;
          *puStack_5c = 0;
          puStack_5c[1] = 0;
          puStack_5c[2] = 0;
          puStack_5c[3] = 0;
          iVar3 = fn_82C2B468(param_4,puStack_5c);
          if (iVar3 < 0) goto LAB_82c12760;
          param_1[5] = (uint)puStack_5c;
          iVar3 = (*(code *)*puStack_5c)(param_4,param_6);
          if (iVar3 < 0) goto LAB_82c12760;
        }
        *(undefined2 *)(param_1 + 0x13) = 0;
        param_1[0x14] = 0;
        param_1[0x15] = 0;
        param_1[0x16] = 0;
        param_1[0x17] = 0;
        *(undefined1 *)(param_1 + 0x18) = 0;
        iVar3 = fn_82C10630(*param_1,0xffffffff82c122b8,param_1,param_1 + 0x19);
        if (-1 < iVar3) {
          *param_8 = param_1[0x19];
          return iVar3;
        }
      }
    }
  }
LAB_82c12760:
  if (param_1[0x19] != 0) {
    fn_82C106C8((void *)param_6,param_1[0x19]);
  }
  if (param_1[1] != 0) {
    fn_82C10B28((ulonglong)*param_1,0x20,param_1 + 1);
  }
  if (puStack_5c != (undefined4 *)0x0) {
    fn_82C10B28((ulonglong)*param_1,0x20,&puStack_5c);
  }
  return iVar3;
}
