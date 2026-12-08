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

extern void fn_8265C940();
extern void fn_8265C990();
extern long fn_828F6FA8();
extern void fn_828FC4C8();
extern int fn_828FCDE0();
extern int fn_829352D0();
extern int fn_82F65FE0();

/* WARNING: Inlined function: __savegprlr_22 */

int fn_8295B9B0(int param_1,undefined8 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined2 uStack_90;
  undefined2 uStack_8e;
  undefined2 uStack_8c;
  undefined2 uStack_8a;
  undefined2 uStack_88;
  undefined2 uStack_86;
  undefined4 uStack_84;
  undefined1 auStack_80 [40];
  
  iVar2 = 0;
  lVar4 = 0;
  if (*(int *)(param_1 + 0x15c) == 0) {
    iVar2 = 0;
  }
  else {
    uVar3 = (ulonglong)*(uint *)(param_1 + 0x1d4) + (ulonglong)*(uint *)(param_1 + 500) +
            (ulonglong)*(uint *)(param_1 + 0x1f8);
    if (uVar3 != 0) {
      lVar4 = (uVar3 & 0x3fffffff) << 2;
      fn_8265C940((int)lVar4,0x24810000);
      if (lVar4 == 0) {
        iVar2 = -0x7ff8fff2;
      }
      else {
        uVar3 = 0;
        if (*(int *)(param_1 + 0x2c) != 0) {
          do {
            fn_828F6FA8(auStack_80,0x20,0xffffffff82038148,uVar3);
            iVar2 = fn_828FCDE0((void *)(param_1 + 0x1b8),auStack_80,(uint)uVar3,1);
            if (iVar2 < 0) goto LAB_8295bbc4;
            uVar3 = uVar3 + 1;
          } while ((uVar3 & 0xffffffff) < (ulonglong)*(uint *)(param_1 + 0x2c));
        }
        fn_828FC4C8((void *)(param_1 + 0x1b8),(int)lVar4);
        uVar6 = (ulonglong)*(uint *)(param_1 + 0x1d4) + (ulonglong)*(uint *)(param_1 + 0x1f8);
        fn_828FC4C8((void *)(param_1 + 0x1d8),(int)((uVar6 & 0xffffffff) << 2) + (int)lVar4);
        uVar6 = *(uint *)(param_1 + 500) + uVar6;
        fn_82F65FE0(lVar4,uVar6,4,0xffffffff828fc870);
        uStack_86 = 0;
        uStack_84 = 0;
        uStack_90 = 1;
        param_3 = param_4 * 0x14 + param_3;
        uStack_8e = 3;
        uStack_8c = 1;
        uVar3 = 0;
        uStack_8a = 4;
        uStack_88 = 1;
        if ((uVar6 & 0xffffffff) != 0) {
          lVar5 = lVar4 + -4;
          do {
            iVar1 = (int)lVar5;
            iVar2 = fn_829352D0(param_2,**(undefined4 **)(iVar1 + 4),0xffffffffffffffff,7,param_3,1)
            ;
            if (iVar2 < 0) goto LAB_8295bbc4;
            iVar2 = fn_829352D0(param_2,&uStack_90,0x10,6,param_3 + 0xc,0);
            if (iVar2 < 0) goto LAB_8295bbc4;
            if (*(int *)(*(int *)(iVar1 + 4) + 0xc) != 0) {
              *(ushort *)(param_3 + 10) = *(ushort *)(param_3 + 10) | 1;
              iVar2 = fn_829352D0(param_2,(ulonglong)*(uint *)(iVar1 + 4) + 0x10,0x10,7,
                                  param_3 + 0x10,0);
              if (iVar2 < 0) goto LAB_8295bbc4;
            }
            uVar3 = uVar3 + 1;
            *(undefined2 *)(param_3 + 4) = 2;
            lVar5 = lVar5 + 4;
            *(short *)(param_3 + 6) = (short)*(undefined4 *)(*(int *)lVar5 + 4);
            *(undefined2 *)(param_3 + 8) = 1;
            param_3 = param_3 + 0x14;
          } while ((uVar3 & 0xffffffff) < (uVar6 & 0xffffffff));
        }
        iVar2 = 0;
      }
    }
LAB_8295bbc4:
    fn_8265C990((int)lVar4,0x24810000);
  }
  return iVar2;
}
