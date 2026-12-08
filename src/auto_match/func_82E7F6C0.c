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
extern int fn_82E7EC68();
extern int fn_82E7ECB8();
extern int fn_82E7ED68();
extern int fn_82E7EE40();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_22 */

int fn_82E7F6C0(ushort *param_1)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar6;
  ulonglong uVar5;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  uint uStack_70;
  uint uStack_6c;
  int aiStack_68 [4];
  
  uVar1 = *param_1;
  uStack_70 = 0;
  iVar6 = 0;
  uStack_6c = 0;
  aiStack_68[0] = 0;
  if (uVar1 != 0) {
    if ((uVar1 & 0x1000) == 0) {
      iVar6 = -0x3ff2c914;
    }
    else {
      uVar1 = uVar1 & 0xfff;
      if (((uVar1 == 0xc) || (uVar1 == 0xd)) || (uVar1 == 9)) {
        iVar6 = -0x3ff2c918;
      }
      else {
        iVar6 = fn_82E7EC68(param_1,&uStack_6c);
        if ((-1 < iVar6) && (iVar6 = fn_82E7ECB8(param_1,&uStack_70), -1 < iVar6)) {
          uVar7 = (ulonglong)uStack_70;
          uVar5 = uVar7;
          fn_82E50BE8(uStack_70,0);
          uVar4 = uStack_6c;
          if (uVar5 == 0) {
            iVar6 = -0x7ff8fff2;
          }
          else {
            while( true ) {
              uStack_6c = 0;
              uStack_70 = 0;
              bVar2 = false;
              iVar6 = fn_82E7ED68(param_1,0,&uStack_6c);
              uVar8 = 1;
              if ((iVar6 < 0) || (uVar9 = uStack_6c, uVar4 < 2)) break;
              do {
                iVar6 = fn_82E7ED68(param_1,uVar8,&uStack_70);
                uVar3 = uStack_70;
                if ((iVar6 < 0) ||
                   (iVar6 = fn_82E7EE40(param_1,*param_1 & 0xfff,uVar9,uStack_70,aiStack_68),
                   iVar6 < 0)) goto LAB_82e7f854;
                if (0 < aiStack_68[0]) {
                  memcpy(uVar5,uVar9,uVar7);
                  memcpy(uVar9,uVar3,uVar7);
                  memcpy(uVar3,uVar5,uVar7);
                  bVar2 = true;
                }
                uVar8 = uVar8 + 1;
                uVar9 = uVar3;
              } while (uVar8 < uVar4);
              if (!bVar2) break;
            }
LAB_82e7f854:
            fn_82E4FE40((void *)uVar5);
          }
        }
      }
    }
  }
  return iVar6;
}
