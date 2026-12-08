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

extern void fn_82A99B70();
extern void fn_82A99BC8();
extern void fn_82A99C28();
extern void fn_82A99C98();
extern void fn_82A99D88();
extern void fn_82A9A810();
extern void fn_82A9A860();
extern int fn_82F63F40();
extern unsigned int lbl_820D2920;
extern unsigned int lbl_8315FAD0;

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_82A9BA60(int param_1,int *param_2,uint *param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  uint *puVar5;
  uint *puVar6;
  ulonglong uVar7;
  uint *puVar8;
  uint *puVar9;
  double dVar10;
  uint *puStack00000024;
  undefined1 auStack_b0 [24];
  
  if ((param_3[1] != 0) || (*(int *)(param_1 + 0x7c) != 0)) {
    puStack00000024 = param_3;
    fn_82A99BC8(param_2);
    uVar7 = 0xffffffff820d2aac;
    fn_82A99B70(param_2,0xffffffff820d28b4,0xffffffff820d2aac);
    if (*(int *)(param_1 + 0x7c) != 0) {
      fn_82A99B70(param_2,0xffffffff820d2864,0xffffffff821cdfb8,1);
    }
    fn_82A9A860((int)param_2);
    uVar2 = *param_3;
    if (uVar2 < param_3[1] * 0x18 + uVar2) {
      dVar10 = 0.10000000149011612;
      puVar6 = (uint *)(uVar2 + 8);
      do {
        if (puVar6[-2] != 0) {
          fn_82A99BC8(param_2);
          fn_82A99B70(param_2,0xffffffff820d28b4,0xffffffff82038d28);
          fn_82A99B70(param_2," %s=\"%d\"",0xffffffff82011264,puVar6[-2]);
          uVar2 = *puVar6;
          if (uVar2 != 0) {
            fn_82A99B70(param_2," %s=\"%.1f\"","pc",
                        (double)(float)((double)(uVar2 & 1) * dVar10 + (double)(uVar2 >> 1)));
          }
          fn_82A9A860((int)param_2);
          fn_82A99BC8(param_2);
          fn_82A99B70(param_2,0xffffffff820d28b4,0xffffffff8204ef24);
          fn_82A99B70(param_2,0xffffffff820157e8);
          param_2[1] = param_2[1] + 1;
          pcVar3 = (char *)puVar6[-1];
          pcVar4 = pcVar3;
          do {
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          (**(code **)(*param_2 + 0xc))(param_2,pcVar3,pcVar4 + (-1 - (int)pcVar3));
          fn_82A99C98((int)param_2,0xffffffff8204ef24);
          uVar2 = puVar6[1];
          if (uVar2 < puVar6[2] * 0x1c + uVar2) {
            puVar9 = (uint *)(uVar2 + 4);
            do {
              if (((puVar9[1] != 0) && (puVar9[2] != 0)) && (*puVar9 < 0x38)) {
                fn_82A99BC8(param_2);
                fn_82A99B70(param_2,0xffffffff820d28b4,0xffffffff820d2a88);
                fn_82A99B70(param_2," %s=\"%d\"",0xffffffff82011264,puVar9[-1]);
                fn_82A99D88(param_2,"type",*(void **)(&lbl_8315FAD0 + *puVar9 * 4));
                fn_82A99B70(param_2," %s=\"%d\"",0xffffffff820d2a94,puVar9[1]);
                fn_82A99B70(param_2," %s=\"%d\"",0xffffffff820d2a9c,puVar9[2]);
                if (puVar9[4] == 0) {
                  fn_82A9A810((int)param_2);
                }
                else {
                  fn_82A9A860((int)param_2);
                  puVar8 = (uint *)puVar9[3];
                  puVar5 = puVar8 + puVar9[4];
                  for (; puVar8 < puVar5; puVar8 = puVar8 + 1) {
                    fn_82A99BC8(param_2);
                    fn_82A99B70(param_2,0xffffffff820d28b4,0xffffffff8204ee44);
                    fn_82F63F40(auStack_b0,0xffffffff820d2aa4,*puVar8 >> 2,
                                *(undefined4 *)(&lbl_820D2920 + (*puVar8 & 3) * 4));
                    fn_82A99D88(param_2,"reg",auStack_b0);
                    fn_82A9A810((int)param_2);
                    puVar5 = (uint *)(puVar9[4] * 4 + puVar9[3]);
                  }
                  fn_82A99C28((int)param_2,0xffffffff820d2a88);
                }
              }
              puVar8 = puVar9 + 6;
              puVar9 = puVar9 + 7;
            } while (puVar8 < (uint *)(puVar6[2] * 0x1c + puVar6[1]));
          }
          fn_82A99C28((int)param_2,0xffffffff82038d28);
        }
        puVar9 = puVar6 + 4;
        puVar6 = puVar6 + 6;
      } while (puVar9 < (uint *)(puStack00000024[1] * 0x18 + *puStack00000024));
      uVar7 = ZEXT48("dbgprints");
    }
    fn_82A99C28((int)param_2,uVar7);
  }
  return;
}
