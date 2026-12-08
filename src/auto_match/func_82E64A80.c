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

extern void fn_82E4FE40();
extern void fn_82E50BE8();
extern unsigned __int64 fn_82E50CB8();
extern unsigned __int64 fn_82E50F10();
extern int fn_82E64220();
extern unsigned char fn_82E64450();
extern unsigned char fn_82E644B8();
extern void fn_82E72FB8();
extern unsigned int fn_82E72FC0();

/* WARNING: Inlined function: __savegprlr_24 */

uint fn_82E64A80(int param_1,byte *param_2,ushort *param_3)

{
  uchar uVar4;
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  longlong lVar5;
  byte *pbVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint auStack_50 [2];
  
  fn_82E50CB8(param_1 + 0xc);
  if (*(int *)(param_1 + 0xb8) == -1) {
    uVar3 = 0x80004005;
  }
  else {
    uVar4 = fn_82E644B8(param_1 + 0x4c,*(int *)(param_1 + 0xb8),auStack_50);
    uVar3 = -(uint)(uVar4 != '\0') & auStack_50[0];
    if (uVar3 == 0) {
LAB_82e64adc:
      uVar3 = 0x80004003;
    }
    else {
      uVar8 = 0;
      if (*(int *)(uVar3 + 0x6c) != 0) {
        do {
          uVar4 = fn_82E64450(uVar3 + 4,uVar8,auStack_50);
          uVar9 = -(ulonglong)(uVar4 != '\0') & (ulonglong)auStack_50[0];
          if (uVar9 == 0) goto LAB_82e64adc;
          uVar7 = uVar9;
          pbVar6 = param_2;
          do {
            lVar5 = (ulonglong)*(byte *)uVar7 - (ulonglong)*pbVar6;
            if (lVar5 != 0) break;
            uVar7 = uVar7 + 1;
            pbVar6 = pbVar6 + 1;
          } while ((int)uVar7 != (int)uVar9 + 0x10);
          if (((int)lVar5 == 0) && (*(int *)((int)uVar9 + 0x10) == *(int *)(param_2 + 0x10)))
          goto LAB_82e64bf8;
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(uVar3 + 0x6c));
      }
      uVar9 = 0x28;
      fn_82E50BE8(0x28,0);
      if (uVar9 != 0) {
        puVar1 = (undefined4 *)uVar9;
        *puVar1 = *(undefined4 *)param_2;
        puVar1[1] = *(undefined4 *)(param_2 + 4);
        puVar1[2] = *(undefined4 *)(param_2 + 8);
        puVar1[3] = *(undefined4 *)(param_2 + 0xc);
        puVar1[4] = *(undefined4 *)(param_2 + 0x10);
        *(undefined8 *)(puVar1 + 6) = 0;
        *(undefined8 *)(puVar1 + 8) = 0;
        iVar2 = fn_82E64220((void *)(uVar3 + 4),(int)puVar1,(void *)0x0);
        if (iVar2 != 0) {
LAB_82e64bf8:
          fn_82E72FB8();
          uVar3 = fn_82E72FC0((int)uVar9 + 0x18,param_3,(uint)*param_3);
          goto LAB_82e64c18;
        }
        fn_82E4FE40(puVar1);
      }
      uVar3 = 0x8007000e;
    }
  }
LAB_82e64c18:
  fn_82E50F10(param_1 + 0xc);
  return uVar3;
}
