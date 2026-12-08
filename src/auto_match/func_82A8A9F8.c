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

extern int _Set___SwappedBlock_82A86CB0__0CE___QAAXPBEI_Z();
extern unsigned char fn_82A87540();
extern unsigned char fn_82A87DE0();
extern unsigned char fn_82A8A908();
extern void fn_82A8A980();
extern int fn_82A8C620();
extern unsigned int * fn_82A8CF10();
extern unsigned int lbl_821CB794;
extern unsigned int lbl_8315FA80;
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_21 */

bool fn_82A8A9F8(int param_1,int *param_2)

{
  unsigned int stack0x00000000 = 0;

  uint uVar1;
  char cVar2;
  uchar uVar3;
  longlong lVar4;
  ulonglong uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iStack_100;
  int iStack_fc;
  uint auStack_f8 [2];
  undefined *apuStack_f0 [4];
  undefined *apuStack_e0 [4];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [96];
  
  uVar5 = ZEXT48(&stack0x00000000);
  cVar2 = (**(code **)(*param_2 + 4))(param_2);
  if ((cVar2 != '\0') &&
     (cVar2 = (**(code **)(*param_2 + 0x10))(param_2,uVar5 - 0x90,0x21,uVar5 - 0xf8), cVar2 != '\0')
     ) {
    _Set___SwappedBlock_82A86CB0__0CE___QAAXPBEI_Z(uVar5 - 0xc0,uVar5 - 0x90,0x21);
    fn_82A8C620(uVar5 - 0xc0,0,0x20,param_1);
    fn_82A8C620(uVar5 - 0xc0,0x20,5,uVar5 - 0xf8);
    fn_82A8C620(uVar5 - 0xc0,0x25,0x20,(int *)(param_1 + 0x1e4));
    puVar7 = (uint *)(param_1 + 0x1e8);
    fn_82A8C620(uVar5 - 0xc0,0x45,0x20,puVar7);
    fn_82A8C620(uVar5 - 0xc0,0x65,0x20,(uint *)(param_1 + 0x1ec));
    fn_82A8C620(uVar5 - 0xc0,0x85,0x20,(int *)(param_1 + 0x1f0));
    fn_82A8C620(uVar5 - 0xc0,0xa5,0x20,param_1 + 500);
    fn_82A8C620(uVar5 - 0xc0,0xc5,0x20,uVar5 - 0x100);
    fn_82A8C620(uVar5 - 0xc0,0xe5,0x20,uVar5 - 0xfc);
    iVar6 = param_1 + 4;
    *(int *)(param_1 + 0x1f8) = *(int *)(param_1 + 0x200) + iStack_100;
    *(int *)(param_1 + 0x1fc) = *(int *)(param_1 + 0x200) + iStack_fc;
    memset(iVar6,0,0x1e0);
    uVar1 = auStack_f8[0];
    uVar8 = 0;
    if (auStack_f8[0] != 0) {
      do {
        fn_82A8CF10(apuStack_e0,param_2);
        uVar3 = fn_82A87540(auStack_c0,apuStack_e0);
        if (uVar3 == '\0') {
          return false;
        }
        memcpy(iVar6,uVar5 - 0xc0,0x18);
        uVar8 = uVar8 + 1;
        apuStack_e0[0] = &lbl_821CB794;
        iVar6 = iVar6 + 0x18;
      } while (uVar8 < uVar1);
    }
    fn_82A8CF10(apuStack_f0,param_2);
    uVar1 = *(uint *)(param_1 + 0x1ec);
    if (uVar1 == 7) {
      auStack_f8[0] = 0;
      uVar3 = fn_82A8A908(auStack_f8,apuStack_f0,*(void **)(param_1 + 0x1f8),(void *)*puVar7,
                          (void *)0x38);
      uVar5 = (ulonglong)(char)uVar3;
    }
    else {
      uVar5 = uVar5 - 0xf0;
      fn_82A8A980(uVar5,ZEXT48(*(void **)(param_1 + 0x1f8)),ZEXT48((void *)*puVar7),uVar1);
    }
    if ((uVar5 & 0xff) != 0) {
      if (lbl_8315FA80 != 1) {
        uVar5 = (ulonglong)*puVar7;
        lVar4 = uVar5 - 1;
        if (-1 < lVar4) {
          do {
            iVar6 = *(int *)(param_1 + 0x1f0) * (int)lVar4 + *(int *)(param_1 + 0x1f8);
            lVar4 = lVar4 + -1;
            *(float *)(iVar6 + 8) = -*(float *)(iVar6 + 8);
            *(uint *)(iVar6 + 0xc) =
                 (*(uint *)(iVar6 + 0xc) >> 0x16) * -0x400000 | *(uint *)(iVar6 + 0xc) & 0x3fffff;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
      }
      apuStack_f0[0] = &lbl_821CB794;
      fn_82A8CF10(auStack_d0,param_2);
      auStack_f8[0] = 0;
      uVar3 = fn_82A87DE0((int)auStack_f8,(int)auStack_d0,*(int *)(param_1 + 0x1fc),
                          *(int *)(param_1 + 0x1e4) * 3,2);
      return uVar3 != '\0';
    }
  }
  return false;
}
