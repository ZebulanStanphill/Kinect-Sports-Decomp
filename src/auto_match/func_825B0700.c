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

extern unsigned int DAT_8218e900;
extern unsigned int DAT_8218ea00;
extern void fn_8284D780();
extern unsigned int fn_82850A70();
extern void fn_82850A78();
extern void fn_82850D08();
extern unsigned int lbl_8218EB00;

/* WARNING: Inlined function: __savegprlr_24 */

void fn_825B0700(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uchar uVar5;
  int iVar6;
  int iVar7;
  void *pvStack_50;
  void *pvStack_4c;
  
  if (param_1[4] != 0) {
    fn_8284D780(*param_1,&pvStack_50);
    uVar2 = fn_82850A70(pvStack_50);
    iVar7 = 0;
    if (0 < (int)uVar2) {
      iVar6 = 0;
      do {
        uVar5 = '\x01';
        uVar1 = *(uint *)(iVar6 + param_1[4]);
        if (uVar1 != 0) {
          iVar3 = 0;
          iVar4 = 0;
          do {
            if (((*(uint *)((int)&DAT_8218e900 + iVar4) & uVar1) != 0) &&
               ((*(byte *)(*(int *)((int)&DAT_8218ea00 + iVar4) + param_2) >>
                 (*(uint *)((int)&lbl_8218EB00 + iVar4) & 0x3f) & 0xf) !=
                *(byte *)(iVar6 + param_1[4] + iVar3 + 4))) {
              uVar5 = '\0';
              break;
            }
            iVar4 = iVar4 + 4;
            iVar3 = iVar3 + 1;
          } while (iVar4 < 0x100);
        }
        fn_82850A78((int)pvStack_50,iVar7,&pvStack_4c);
        fn_82850D08(pvStack_4c,uVar5,(void *)param_1[1],param_3);
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + 0x44;
      } while (iVar7 < (int)uVar2);
    }
  }
  return;
}
