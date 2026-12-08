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

extern void fn_82273C88();
extern void fn_82273CD8();
extern int fn_82531F18();
extern int fn_82672C20();
extern unsigned int lbl_831CEF34;
extern unsigned int lbl_831CEF4C;
extern unsigned int lbl_831CEF64;

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82284448(undefined4 *param_1,void *param_2,ulonglong param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  longlong lVar7;
  double dVar8;
  int iStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  float fStack_64;
  undefined1 auStack_60 [8];
  double dStack_58;
  undefined1 auStack_50 [8];
  double dStack_48;
  undefined1 auStack_40 [8];
  
  iStack_70 = 0;
  iVar4 = fn_82531F18(param_2,&fStack_68,&iStack_70,1.0,1.0);
  iVar3 = iStack_70;
  iVar2 = (int)param_3;
  if (iVar4 == 0) {
LAB_82284544:
    if (iVar3 != 0) goto LAB_82284594;
  }
  else if (iStack_70 != 0) {
    puVar5 = &uStack_6c;
    lVar7 = 2;
    do {
      puVar5[3] = 0;
      puVar5 = puVar5 + 4;
      *puVar5 = 0;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    if (param_1[iVar2 * 0x8d + 3] == 0) {
      fVar1 = 25.0;
    }
    else {
      fVar1 = -25.0;
    }
    dVar8 = (double)fVar1;
    fn_82273CD8(auStack_60,3);
    dStack_58 = (double)(float)((double)fStack_68 + dVar8);
    fn_82273CD8(auStack_50,3);
    dStack_48 = (double)fStack_64;
    fn_82672C20(*param_1,*(undefined4 *)((int)&lbl_831CEF64 + (int)((param_3 & 0xffffffff) << 2)),
                auStack_60,2);
    puVar6 = auStack_40;
    lVar7 = 1;
    do {
      puVar6 = puVar6 + -0x10;
      fn_82273C88(puVar6);
      lVar7 = lVar7 + -1;
    } while (-1 < lVar7);
    goto LAB_82284544;
  }
  if (param_1[iVar2 * 0x8d + 0xd] == 0) {
    fn_82672C20(*param_1,*(undefined4 *)((int)&lbl_831CEF4C + (int)((param_3 & 0xffffffff) << 2)),0,
                0);
    param_1[iVar2 * 0x8d + 0xd] = 1;
    return;
  }
  if (iVar3 == 0) {
    return;
  }
LAB_82284594:
  if (param_1[iVar2 * 0x8d + 0xd] != 0) {
    fn_82672C20(*param_1,*(undefined4 *)(&lbl_831CEF34 + (int)((param_3 & 0xffffffff) << 2)),0,0);
    param_1[iVar2 * 0x8d + 0xd] = 0;
  }
  return;
}
