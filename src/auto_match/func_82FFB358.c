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

extern unsigned int fn_82FA5060();
extern int fn_82FA5190();
extern int fn_82FE8608();
extern int fn_82FF6450();
extern int fn_82FF6B10();
extern int fn_82FF72A8();
extern int fn_82FF7A40();
extern int fn_82FF8938();
extern int fn_82FFAB30();
extern void fn_83017318();
extern int fn_83019140();
extern int fn_8301A5D0();
extern unsigned int lbl_831BC768;
extern unsigned int lbl_832642E8;
extern unsigned int lbl_832642FC;

/* WARNING: Inlined function: __savegprlr_24 */

longlong fn_82FFB358(void *param_1,int param_2,longlong param_3)

{
  int iVar1;
  char cVar3;
  void *pvVar2;
  ulonglong uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  int iStack_78;
  int iStack_74;
  float fStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  float afStack_60 [2];
  undefined1 auStack_58 [16];
  
  lVar8 = 1;
  if (param_2 != 0) {
    iVar6 = (int)param_1 + 4;
    iVar1 = fn_82FF8938(iVar6,(int)&fStack_70,4);
    lVar8 = (longlong)iVar1;
    fn_82FE8608(fStack_70,iVar1);
    uStack_80 = 0;
    if (iVar1 == 1) {
      iVar1 = fn_82FF8938(iVar6,(int)&uStack_80,4);
      lVar8 = (longlong)iVar1;
      if (iVar1 == 1) {
        uVar5 = 0;
        if (uStack_80 != 0) {
          while( true ) {
            uStack_90 = 0;
            iStack_78 = 0;
            uStack_8c = 0;
            uStack_84 = 0;
            iVar1 = fn_82FF8938(iVar6,(int)&uStack_90,4);
            lVar8 = (longlong)iVar1;
            if (iVar1 != 1) break;
            iVar1 = fn_82FF8938(iVar6,(int)&iStack_78,4);
            lVar8 = (longlong)iVar1;
            if ((iVar1 != 1) || (lVar8 = fn_82FF7A40(lbl_832642E8,uStack_90), (int)lVar8 != 1))
            break;
            iVar1 = fn_82FF6450(lbl_832642E8,uStack_90,iStack_78);
            lVar8 = (longlong)iVar1;
            if (iVar1 != 1) break;
            iVar1 = fn_82FF8938(iVar6,(int)&uStack_8c,4);
            lVar8 = (longlong)iVar1;
            if (iVar1 != 1) break;
            if (uStack_8c != 0) {
              cVar3 = fn_8301A5D0(param_3 + 0x34);
              lVar8 = (ulonglong)(cVar3 == '\0') + 1;
              if ((int)lVar8 != 1) break;
            }
            uVar7 = 0;
            if (uStack_8c != 0) {
              do {
                iStack_74 = 0;
                iVar1 = fn_82FF8938(iVar6,(int)&iStack_6c,4);
                lVar8 = (longlong)iVar1;
                if (iVar1 != 1) goto LAB_82ffb60c;
                iVar1 = fn_82FF8938(iVar6,(int)auStack_58,8);
                lVar8 = (longlong)iVar1;
                if (iVar1 != 1) goto LAB_82ffb60c;
                iVar1 = fn_82FFAB30(param_1,auStack_58,(void *)param_3,&iStack_74,0,uStack_90);
                lVar8 = (longlong)iVar1;
                if (iVar1 != 1) goto LAB_82ffb60c;
                iVar1 = fn_82FF72A8(lbl_832642E8,uStack_90,iStack_6c,iStack_74);
                lVar8 = (longlong)iVar1;
                if (iVar1 != 1) goto LAB_82ffb60c;
                uVar7 = uVar7 + 1;
              } while (uVar7 < uStack_8c);
            }
            iVar1 = fn_82FF8938(iVar6,(int)&uStack_84,4);
            lVar8 = (longlong)iVar1;
            if (iVar1 != 1) break;
            uVar7 = 0;
            if (uStack_84 != 0) {
              do {
                iVar1 = fn_82FF8938(iVar6,(int)afStack_60,4);
                lVar8 = (longlong)iVar1;
                if (iVar1 != 1) goto LAB_82ffb60c;
                iVar1 = fn_82FF8938(iVar6,(int)&iStack_64,4);
                lVar8 = (longlong)iVar1;
                if (iVar1 != 1) goto LAB_82ffb60c;
                iVar1 = fn_82FF8938(iVar6,(int)&iStack_68,4);
                lVar8 = (longlong)iVar1;
                if (iVar1 != 1) goto LAB_82ffb60c;
                iVar1 = fn_82FF6B10(lbl_832642E8,uStack_90,(int)afStack_60[0],iStack_64,iStack_68,
                                    '\0');
                lVar8 = (longlong)iVar1;
                if (iVar1 != 1) goto LAB_82ffb60c;
                uVar7 = uVar7 + 1;
              } while (uVar7 < uStack_84);
            }
            uVar5 = uVar5 + 1;
            if (uStack_80 <= uVar5) break;
          }
        }
LAB_82ffb60c:
        uStack_7c = 0;
        if ((int)lVar8 == 1) {
          iVar1 = fn_82FF8938(iVar6,(int)&uStack_7c,4);
          lVar8 = (longlong)iVar1;
          if ((iVar1 == 1) && (uVar5 = 0, uStack_7c != 0)) {
            do {
              iVar1 = fn_82FF8938(iVar6,(int)&iStack_64,4);
              lVar8 = (longlong)iVar1;
              if (iVar1 != 1) break;
              iVar1 = fn_82FF8938(iVar6,(int)afStack_60,4);
              lVar8 = (longlong)iVar1;
              if (iVar1 != 1) break;
              iVar1 = fn_82FF8938(iVar6,(int)&iStack_74,4);
              lVar8 = (longlong)iVar1;
              if (iVar1 != 1) break;
              if (iStack_74 != 0) {
                uVar7 = iStack_74 * 0xc;
                pvVar2 = (void *)fn_82FA5060(lbl_831BC768,uVar7);
                if (pvVar2 == (void *)0x0) {
                  lVar8 = 2;
                  break;
                }
                iVar1 = fn_82FF8938(iVar6,(int)pvVar2,uVar7);
                lVar8 = (longlong)iVar1;
                if (iVar1 == 1) {
                  lVar8 = fn_83019140(lbl_832642FC,iStack_64,afStack_60[0],pvVar2,iStack_74);
                }
                fn_82FA5190(lbl_831BC768,pvVar2);
                if ((int)lVar8 != 1) break;
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < uStack_7c);
          }
        }
        uStack_88 = 0;
        if ((int)lVar8 == 1) {
          iVar1 = fn_82FF8938(iVar6,(int)&uStack_88,4);
          lVar8 = (longlong)iVar1;
          if ((iVar1 == 1) && (uStack_88 != 0)) {
            do {
              iVar1 = fn_82FF8938(iVar6,(int)&iStack_64,4);
              if (iVar1 != 1) {
                return (longlong)iVar1;
              }
              iVar1 = fn_82FF8938(iVar6,(int)afStack_60,4);
              if (iVar1 != 1) {
                return (longlong)iVar1;
              }
              fn_83017318(lbl_832642FC,afStack_60[0]);
              uVar4 = (ulonglong)uStack_88;
              uStack_88 = (uint)(uVar4 - 1);
              lVar8 = 1;
            } while (uVar4 - 1 != 0);
          }
        }
      }
    }
  }
  return lVar8;
}
