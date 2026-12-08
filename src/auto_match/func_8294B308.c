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

extern int fn_8294B260();
extern unsigned __int64 fn_82964BB0();
extern int fn_82975B00();

/* WARNING: Inlined function: __savegprlr_27 */

ulonglong fn_8294B308(int *param_1)

{
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
  int iVar5;
  ulonglong uVar4;
  uint uVar6;
  uint uVar7;
  uint auStack_240 [4];
  undefined1 auStack_230 [256];
  undefined1 auStack_130 [256];
  
  bVar3 = false;
  auStack_240[0] = 0;
  uVar6 = 0;
  if (param_1[2] != 0) {
    do {
      uVar7 = auStack_240[0];
      iVar5 = *(int *)(auStack_240[0] * 4 + param_1[5]);
      uVar6 = *(uint *)(*(int *)(*(int *)(iVar5 + 4) * 4 + param_1[4]) + 4);
      if (((((uVar6 & 0x10) != 0) && ((uVar6 & 0x200) == 0)) || ((uVar6 & 0x20) != 0)) &&
         (iVar5 = (**(code **)(*param_1 + 4))(param_1,iVar5,0), iVar5 < 0)) {
        fn_8294B260(param_1,auStack_240);
        bVar3 = true;
        uVar7 = auStack_240[0];
      }
      uVar6 = param_1[2];
      auStack_240[0] = uVar7 + 1;
    } while (auStack_240[0] < uVar6);
  }
  if (bVar3) {
    uVar4 = 0xffffffff80004005;
  }
  else {
    auStack_240[0] = 0;
    if (uVar6 != 0) {
      do {
        puVar1 = *(uint **)(auStack_240[0] * 4 + param_1[5]);
        uVar7 = *(uint *)(*(int *)(puVar1[1] * 4 + param_1[4]) + 4);
        if (((((uVar7 & 0x10) != 0) && ((uVar7 & 0x200) == 0)) || ((uVar7 & 0x20) != 0)) &&
           (uVar7 = auStack_240[0] + 1, uVar7 < uVar6)) {
          iVar5 = uVar7 * 4;
          do {
            puVar2 = *(uint **)(iVar5 + param_1[5]);
            if (((puVar2[1] == puVar1[1]) && (puVar2[0x1c] == puVar1[0x1c])) &&
               ((puVar2[0x1b] == puVar1[0x1b] && (((*puVar1 ^ *puVar2) & 0x1000000) != 0)))) {
              fn_82964BB0((int)param_1,(int)puVar1,(int)auStack_130,0x100);
              fn_82964BB0((int)param_1,(int)puVar2,(int)auStack_230,0x100);
              fn_82975B00(param_1,puVar1[0x1a],0x1195,0xffffffff8203777c,auStack_130,auStack_230);
              fn_8294B260(param_1,auStack_240);
              bVar3 = true;
              break;
            }
            uVar7 = uVar7 + 1;
            iVar5 = iVar5 + 4;
          } while (uVar7 < uVar6);
        }
        uVar6 = param_1[2];
        auStack_240[0] = auStack_240[0] + 1;
      } while (auStack_240[0] < uVar6);
    }
    uVar4 = -(ulonglong)bVar3 & 0xffffffff80004005;
  }
  return uVar4;
}
