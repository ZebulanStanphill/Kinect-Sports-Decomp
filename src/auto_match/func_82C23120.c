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

extern unsigned int DAT_0000000b;
extern long fn_82C10AD0();
extern int fn_82C1E938();
extern int fn_82C1EAB8();
extern int fn_82C1EC50();
extern int fn_82C1EE20();
extern int memset();

/* WARNING: Inlined function: __savegprlr_23 */

int fn_82C23120(void *param_1,longlong param_2,undefined1 param_3,undefined1 *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined2 *puVar6;
  ulonglong uVar7;
  uint uVar8;
  undefined2 auStack_80 [2];
  uint uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 auStack_70 [2];
  ulonglong uStack_68;
  undefined1 auStack_60 [16];
  
  piVar1 = *(int **)((int)param_1 + 0x1c);
  uVar8 = 0;
  auStack_70[0] = 0;
  uVar4 = param_2 - 0x18;
  uStack_7c = 0;
  uStack_74 = (undefined4)uVar4;
  lVar5 = 0;
  iStack_78 = 0;
  uStack_68 = 0;
  auStack_80[0] = 0;
  iVar2 = (**(code **)(*piVar1 + 0xc))(*piVar1,uVar4);
  if (iVar2 < 0) goto LAB_82c2332c;
  if (0xf < (uVar4 & 0xffffffff)) {
    lVar5 = 0x10;
    iVar2 = fn_82C1EE20(param_1,auStack_60,auStack_70,&uStack_7c,&uStack_74);
    if (iVar2 < 0) goto LAB_82c2332c;
    if (0x1f < (uVar4 & 0xffffffff)) {
      lVar5 = 0x20;
      iVar2 = fn_82C1EC50(param_1,&uStack_68,auStack_70,&uStack_7c,&uStack_74);
      if (-1 < iVar2) {
        *(int *)(param_4 + 4) = (int)((uStack_68 & 0xffffffff) / 10000);
        iVar2 = fn_82C1EAB8(param_1,&iStack_78,auStack_70,&uStack_7c,&uStack_74);
        if (-1 < iVar2) {
          *(int *)(param_4 + 8) = iStack_78;
          iVar2 = fn_82C1EAB8(param_1,&iStack_78,auStack_70,&uStack_7c,&uStack_74);
          if (-1 < iVar2) {
            *param_4 = param_3;
            *(int *)(param_4 + 0xc) = iStack_78;
            if (iStack_78 != 0) {
              piVar3 = (int *)(param_4 + 0x10);
              iVar2 = fn_82C10AD0((void *)piVar1[0x38],&DAT_0000000b,iStack_78 << 3,piVar3);
              if (-1 < iVar2) {
                memset(*piVar3,0,*(int *)(param_4 + 0xc) << 3);
                if (*(int *)(param_4 + 0xc) != 0) {
                  uVar7 = 0x26;
                  puVar6 = (undefined2 *)(*piVar3 + -4);
                  do {
                    if ((uVar4 & 0xffffffff) < (uVar7 & 0xffffffff)) goto LAB_82c23324;
                    lVar5 = lVar5 + 6;
                    uVar7 = uVar7 + 6;
                    iVar2 = fn_82C1EAB8(param_1,&iStack_78,auStack_70,&uStack_7c,&uStack_74);
                    if (iVar2 < 0) break;
                    *(int *)(puVar6 + 2) = iStack_78;
                    iVar2 = fn_82C1E938(param_1,auStack_80,auStack_70,&uStack_7c,&uStack_74);
                    if (iVar2 < 0) break;
                    uVar8 = uVar8 + 1;
                    puVar6 = puVar6 + 4;
                    *puVar6 = auStack_80[0];
                  } while (uVar8 < *(uint *)(param_4 + 0xc));
                }
              }
            }
          }
        }
      }
      goto LAB_82c2332c;
    }
  }
LAB_82c23324:
  iVar2 = -0x7faffff4;
LAB_82c2332c:
  do {
    uVar7 = (uVar4 - uStack_7c) - lVar5;
    if (uVar7 == 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*piVar1 + 0x14))(*piVar1,uVar7);
  } while (iVar2 < 0);
  *(ulonglong *)(piVar1 + 2) = (uVar7 & 0xffffffff) + *(longlong *)(piVar1 + 2);
  return iVar2;
}
