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

extern int _Set___SwappedBlock_82A86CB0__0CI___QAAXPBEI_Z();
extern void fn_82A8B5F8();
extern int fn_82A8C620();
extern int fn_82A8E9C8();
extern int fn_82A8EF40();
extern int fn_82A8F4B8();
extern unsigned int lbl_821CB794;
extern unsigned int lbl_8315FA80;
extern unsigned int lbl_832234AC;

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82A90338(int param_1,int *param_2)

{
  float *pfVar1;
  char cVar3;
  uint uVar2;
  float *pfVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  longlong lVar8;
  uint auStack_120 [4];
  undefined1 auStack_110 [48];
  undefined *apuStack_e0 [8];
  undefined1 auStack_c0 [32];
  undefined *apuStack_a0 [8];
  undefined *apuStack_80 [8];
  undefined1 auStack_60 [48];
  
  cVar3 = (**(code **)(*param_2 + 4))(param_2);
  if ((cVar3 != '\0') &&
     (cVar3 = (**(code **)(*param_2 + 0x10))(param_2,auStack_60,0x28,auStack_120), cVar3 != '\0')) {
    _Set___SwappedBlock_82A86CB0__0CI___QAAXPBEI_Z(auStack_110,auStack_60,0x28);
    fn_82A8C620(auStack_110,0x120,0x20,auStack_120);
    if (auStack_120[0] <= *(uint *)(param_1 + 0x5988)) {
      *(uint *)(param_1 + 0x5988) = auStack_120[0];
      fn_82A8C620(auStack_110,0,0x20,param_1 + 0x5964);
      fn_82A8C620(auStack_110,0x20,0x20,param_1 + 0x5968);
      fn_82A8C620(auStack_110,0x40,0x20,param_1 + 0x596c);
      fn_82A8C620(auStack_110,0x60,0x20,param_1 + 0x5970);
      fn_82A8C620(auStack_110,0xa0,0x20,param_1 + 0x5978);
      fn_82A8C620(auStack_110,0x80,0x20,param_1 + 0x5974);
      piVar7 = (int *)(param_1 + 0x597c);
      fn_82A8C620(auStack_110,0xc0,0x20,piVar7);
      piVar5 = (int *)(param_1 + 0x5984);
      fn_82A8C620(auStack_110,0xe0,0x20,piVar5);
      piVar6 = (int *)(param_1 + 0x5980);
      fn_82A8C620(auStack_110,0x100,0x20,piVar6);
      cVar3 = (**(code **)(*param_2 + 0x10))
                        (param_2,*(undefined4 *)(param_1 + 0x598c),*(undefined4 *)(param_1 + 0x5988)
                         ,auStack_120);
      if (cVar3 != '\0') {
        auStack_120[0] = 0;
        fn_82A8B5F8(apuStack_80,*(uint *)(param_1 + 0x598c),*piVar7,0);
        cVar3 = fn_82A8F4B8(auStack_120,apuStack_80,param_1);
        if (cVar3 != '\0') {
          auStack_120[0] = 0;
          apuStack_80[0] = &lbl_821CB794;
          fn_82A8B5F8(apuStack_a0,*(uint *)(param_1 + 0x598c),*piVar6,*piVar7);
          cVar3 = fn_82A8F4B8(auStack_120,apuStack_a0,param_1 + 0x2bec);
          if (cVar3 != '\0') {
            apuStack_a0[0] = &lbl_821CB794;
            auStack_120[0] = 0;
            fn_82A8B5F8(apuStack_e0,*(uint *)(param_1 + 0x598c),*piVar5,*piVar6);
            cVar3 = fn_82A8EF40(auStack_120,apuStack_e0,param_1 + 0x57d8);
            if (cVar3 != '\0') {
              apuStack_e0[0] = &lbl_821CB794;
              auStack_120[0] = 0;
              fn_82A8B5F8(auStack_c0,*(uint *)(param_1 + 0x598c),*(int *)(param_1 + 0x5988),*piVar5)
              ;
              uVar2 = fn_82A8E9C8(auStack_120,auStack_c0,(void *)(param_1 + 0x591c));
              if ((uVar2 & 0xff) != 0) {
                if ((1 < lbl_832234AC) && (lbl_8315FA80 != 1)) {
                  pfVar4 = (float *)(param_1 + 0x5814);
                  lVar8 = 0x48;
                  do {
                    pfVar4[-0xb2b] = -pfVar4[-0xb2b];
                    pfVar4[-0xb2e] = -pfVar4[-0xb2e];
                    pfVar4[-0xb20] = -pfVar4[-0xb20];
                    pfVar4[-0xb1f] = -pfVar4[-0xb1f];
                    pfVar4[-0xb23] = -pfVar4[-0xb23];
                    pfVar4[-0xb22] = -pfVar4[-0xb22];
                    pfVar4[-0x30] = -pfVar4[-0x30];
                    pfVar4[-0x33] = -pfVar4[-0x33];
                    pfVar4[-0x25] = -pfVar4[-0x25];
                    pfVar4[-0x24] = -pfVar4[-0x24];
                    pfVar1 = pfVar4 + -0x27;
                    pfVar4[-0x28] = -pfVar4[-0x28];
                    pfVar4 = pfVar4 + -0x27;
                    *pfVar4 = -*pfVar1;
                    lVar8 = lVar8 + -1;
                  } while (lVar8 != 0);
                  pfVar4 = (float *)(param_1 + 0x5958);
                  lVar8 = 3;
                  do {
                    pfVar4[-0x23] = -pfVar4[-0x23];
                    pfVar4[-0x26] = -pfVar4[-0x26];
                    pfVar4[-0x18] = -pfVar4[-0x18];
                    pfVar4[-0x17] = -pfVar4[-0x17];
                    pfVar1 = pfVar4 + -0x1a;
                    pfVar4[-0x1b] = -pfVar4[-0x1b];
                    pfVar4 = pfVar4 + -0x1a;
                    *pfVar4 = -*pfVar1;
                    lVar8 = lVar8 + -1;
                  } while (lVar8 != 0);
                }
                return 1;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}
