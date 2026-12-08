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

extern void fn_82AEFC28();
extern unsigned char fn_82B81938();
extern int fn_82B83188();

/* WARNING: Inlined function: __savegprlr_22 */

undefined8 fn_82B85568(int *param_1,undefined4 *param_2,void *param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  uchar uVar9;
  char cVar10;
  uint *puVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint auStack_60 [2];
  
  if (((param_2[2] ^ param_1[2]) & 0x380000U) == 0) {
    uVar12 = 0;
    for (iVar1 = *param_1; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      uVar12 = uVar12 + 1;
    }
    fn_82AEFC28(auStack_60,(uint)uVar12,-0x7d50f818,param_3);
    for (puVar2 = (uint *)*param_2; puVar2 != (uint *)0x0; puVar2 = (uint *)puVar2[1]) {
      uVar3 = *puVar2;
      bVar5 = false;
      uVar14 = puVar2[3];
      uVar13 = 1;
      uVar6 = uVar3 >> 0x19 & 7;
      for (puVar4 = (uint *)*param_1; puVar4 != (uint *)0x0; puVar4 = (uint *)puVar4[1]) {
        if (((*puVar4 >> 0x1e & 1) == (uVar3 >> 0x1e & 1)) && ((*puVar4 >> 0x19 & 7) == uVar6)) {
          if (uVar6 == 0) {
            if (puVar4[3] == uVar14) goto LAB_82b85648;
          }
          else {
            uVar9 = fn_82B81938(puVar4,puVar2);
            if (uVar9 != '\0') {
LAB_82b85648:
              puVar11 = (uint *)(auStack_60[0] + 4);
              if ((~auStack_60[0] & 1) == 0) {
                puVar11 = auStack_60;
              }
              uVar7 = uVar13 >> 3 & 0x1ffffffc;
              bVar5 = true;
              *(uint *)(uVar7 + (int)puVar11) =
                   1 << (uVar13 & 0x1f) | *(uint *)(uVar7 + (int)puVar11);
            }
          }
        }
        uVar13 = uVar13 + 1;
      }
      if (!bVar5) goto LAB_82b85594;
    }
    if ((uVar12 & 0xffffffff) != 0) {
      cVar10 = fn_82B83188(auStack_60,0,uVar12 - 1);
      if (cVar10 != '\0') goto LAB_82b85594;
      uVar14 = 0;
      uVar3 = (uint)param_1[2] >> 7 & 0x7f;
      if ((uVar3 == 0) ||
         ((((5 < uVar3 && (uVar3 != 8)) && (uVar3 != 0xc)) && ((uVar3 < 0x10 || (0x12 < uVar3))))))
      {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        uVar14 = 2;
        uVar9 = fn_82B81938((void *)param_1[0xb],(void *)param_2[0xb]);
        if (((uVar9 == '\0') ||
            (uVar9 = fn_82B81938((void *)param_1[0xc],(void *)param_2[0xc]), uVar9 == '\0')) &&
           ((uVar9 = fn_82B81938((void *)param_1[0xc],(void *)param_2[0xb]), uVar9 == '\0' ||
            (uVar9 = fn_82B81938((void *)param_1[0xb],(void *)param_2[0xc]), uVar9 == '\0'))))
        goto LAB_82b85594;
      }
      if (uVar14 < ((uint)param_1[2] >> 0x13 & 7)) {
        puVar15 = param_2 + uVar14 + 0xb;
        do {
          puVar2 = *(uint **)(((int)param_1 - (int)param_2) + (int)puVar15);
          if ((*puVar2 & 0xe000000) == 0) {
            if (puVar2[3] != *(uint *)((int)*puVar15 + 0xc)) goto LAB_82b85594;
          }
          else {
            uVar9 = fn_82B81938(puVar2,(void *)*puVar15);
            if (uVar9 == '\0') goto LAB_82b85594;
          }
          uVar14 = uVar14 + 1;
          puVar15 = puVar15 + 1;
        } while (uVar14 < ((uint)param_1[2] >> 0x13 & 7));
      }
    }
    uVar8 = 1;
  }
  else {
LAB_82b85594:
    uVar8 = 0;
  }
  return uVar8;
}
