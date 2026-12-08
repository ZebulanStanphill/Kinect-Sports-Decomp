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

extern int fn_82980C18();
extern int fn_82980D00();
extern unsigned int lbl_8315C260;

/* WARNING: Inlined function: __savegprlr_27 */

undefined8
fn_829B4AD0(undefined8 param_1,int param_2,int param_3,char param_4,char param_5,undefined4 *param_6
           )

{
  char cVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined *puVar8;
  undefined **ppuVar9;
  
  ppuVar9 = &lbl_8315C260;
  bVar4 = false;
  *param_6 = 0;
  bVar3 = false;
  puVar8 = (undefined *)0x0;
  if ((param_2 != 0) && (*(int *)(param_2 + 4) == 3)) {
    for (; param_3 != 0; param_3 = *(int *)(param_3 + 0xc)) {
      puVar8 = puVar8 + 1;
    }
    if (lbl_8315C260 != (undefined *)0x0) {
      pcVar7 = lbl_8315C260;
      pcVar6 = *(char **)(param_2 + 0x18);
LAB_829b4b3c:
      do {
        cVar1 = *pcVar7;
        cVar2 = *pcVar6;
        if (cVar1 != '\0') {
          pcVar7 = pcVar7 + 1;
          pcVar6 = pcVar6 + 1;
          if (cVar1 == cVar2) goto LAB_829b4b3c;
        }
        if (cVar1 == cVar2) {
          bVar3 = true;
          if ((ppuVar9[2] <= puVar8) && (puVar8 <= ppuVar9[3])) break;
          bVar4 = true;
        }
        ppuVar9 = ppuVar9 + 6;
        pcVar7 = *ppuVar9;
        pcVar6 = *(char **)(param_2 + 0x18);
      } while (pcVar7 != (char *)0x0);
    }
    if (bVar3) {
      if (bVar4) {
        fn_82980D00(param_1,param_2 + 0x10,3000,0xffffffff820543e0,*(undefined4 *)(param_2 + 0x18));
        return 0xffffffff80004005;
      }
      if (*(char *)(ppuVar9 + 4) == param_4) {
        *param_6 = ppuVar9;
        return 0;
      }
      uVar5 = 0xffffffff820543a4;
    }
    else {
      if (param_5 == '\0') {
        return 1;
      }
      uVar5 = 0xffffffff82054380;
    }
    fn_82980C18(param_1,param_2 + 0x10,3000,uVar5,*(undefined4 *)(param_2 + 0x18));
  }
  return 0xffffffff80004005;
}
