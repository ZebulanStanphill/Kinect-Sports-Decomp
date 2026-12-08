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

extern unsigned int fn_82AD12C8();
extern int fn_82AF4BA8();
extern int fn_82AF4C78();
extern int fn_82AF57C8();
extern int fn_82AF6A18();
extern int fn_82AF8FA0();
extern int fn_82B161E8();
extern unsigned char fn_82B8BCB0();
extern int fn_82B8D2B8();

/* WARNING: Inlined function: __savegprlr_20 */

undefined8
fn_82AF9758(void *param_1,void *param_2,uint *param_3,void *param_4,uint *param_5,void *param_6,
           uint *param_7,char param_8)

{
  uint *puVar1;
  bool bVar2;
  uint uVar5;
  int iVar6;
  undefined8 uVar3;
  uint uVar7;
  void *pvVar8;
  void *pvVar9;
  char cVar12;
  void *pvVar10;
  void *pvVar11;
  uchar uVar13;
  ulonglong uVar4;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [24];
  
  pvVar8 = (void *)param_3[3];
  pvVar9 = (void *)param_5[3];
  param_7[1] = 0;
  param_7[2] = 0;
  *param_7 = *param_7 & 0xfff0780c | 1;
  uVar5 = *(uint *)((int)pvVar8 + 8) >> 7 & 0x7f;
  if ((uVar5 == 0x7d) || (bVar2 = false, uVar5 == 0x7c)) {
    bVar2 = true;
  }
  if (bVar2) {
    uVar5 = *(uint *)((int)pvVar9 + 8) >> 7 & 0x7f;
    if ((uVar5 == 0x7d) || (bVar2 = false, uVar5 == 0x7c)) {
      bVar2 = true;
    }
    if (bVar2) {
      uVar5 = *param_3;
      uVar5 = fn_82AF4BA8(param_1,pvVar8,uVar5 >> 0x19 & 7,uVar5 >> 5 & 0xff,uVar5 & 0x1f,auStack_80
                         );
      *param_7 = (uVar5 & 7) << 0xf | *param_7 & 0xfffc7fff;
      uVar5 = *param_5;
      uVar7 = *param_7;
      uVar5 = fn_82AF4BA8(param_1,pvVar9,uVar5 >> 0x19 & 7,uVar5 >> 5 & 0xff,uVar5 & 0x1f,auStack_90
                         );
      uVar5 = (uVar5 & 7) << 0xf | uVar7;
      *param_7 = uVar5;
      if (((*(uint *)((int)pvVar8 + 8) & 0x3f80) == 16000) &&
         ((*(uint *)((int)pvVar9 + 8) & 0x3f80) == 16000)) {
        iVar6 = fn_82AF4C78(param_1,auStack_80,*param_3 >> 0x19 & 7,auStack_90,*param_5 >> 0x19 & 7)
        ;
        *param_7 = uVar7 & 0xfffc7fff | (iVar6 << 0xf | uVar5) & 0x38000;
      }
    }
  }
  if (((*(uint *)((int)pvVar8 + 8) & 0x3f80) == 16000) &&
     ((*(uint *)((int)pvVar9 + 8) & 0x3f80) == 16000)) {
LAB_82af98cc:
    uVar3 = 0;
  }
  else {
    if (((*param_3 ^ *param_5) & 0x1e) == 0) {
      if ((*param_3 & 8) != 0) {
        uVar5 = fn_82AD12C8(param_2);
        uVar7 = fn_82AD12C8(param_4);
        if (uVar5 != uVar7) {
          return 3;
        }
        param_7[2] = uVar5;
      }
      if (pvVar8 == pvVar9) goto LAB_82af98cc;
      if (((*(uint *)((int)pvVar8 + 8) & 0x3f80) == 0x3a00) ||
         ((*(uint *)((int)pvVar9 + 8) & 0x3f80) == 0x3a00)) goto LAB_82af9dbc;
      uVar5 = *param_7;
      param_7[1] = 0;
      *param_7 = uVar5 | 2;
      uVar7 = *(uint *)((int)pvVar8 + 8) >> 7 & 0x7f;
      if (uVar7 == 0x70) {
LAB_82af9980:
        uVar7 = *(uint *)((int)pvVar9 + 8) >> 7 & 0x7f;
        if (uVar7 != 0x70) {
          if ((uVar7 < 0x20) || (bVar2 = true, 0x52 < uVar7)) {
            bVar2 = false;
          }
          if (!bVar2) goto LAB_82af99b0;
        }
        iVar6 = 1;
      }
      else {
        if ((uVar7 < 0x20) || (bVar2 = true, 0x52 < uVar7)) {
          bVar2 = false;
        }
        if (bVar2) goto LAB_82af9980;
LAB_82af99b0:
        iVar6 = 3;
      }
      *param_7 = iVar6 << 4 | uVar5 & 0xfffff80f | 2;
      uVar5 = *(uint *)((int)pvVar8 + 8) >> 7 & 0x7f;
      if ((uVar5 == 0x7d) || (bVar2 = false, uVar5 == 0x7c)) {
        bVar2 = true;
      }
      if (!bVar2) {
        uVar5 = *(uint *)((int)pvVar9 + 8) >> 7 & 0x7f;
        if ((uVar5 == 0x7d) || (bVar2 = false, uVar5 == 0x7c)) {
          bVar2 = true;
        }
        if (!bVar2) {
          if ((*(uint *)((int)pvVar8 + 8) >> 0x1a & 1) != 0) {
            pvVar8 = (void *)fn_82B161E8(param_1,pvVar8,*(undefined4 *)((int)param_1 + 0x294));
          }
          if ((*(uint *)((int)pvVar9 + 8) >> 0x1a & 1) != 0) {
            pvVar9 = (void *)fn_82B161E8(param_1,pvVar9,*(undefined4 *)((int)param_1 + 0x294));
          }
          if ((*param_3 & 0x1e) == 0) {
            cVar12 = fn_82AF8FA0(param_1,pvVar8,param_5,param_7,0,0);
            if (cVar12 != '\0') {
              uVar5 = *param_7 & 0xfffff80d | 0x40000;
LAB_82af9a90:
              *param_7 = uVar5;
              return 0;
            }
            cVar12 = fn_82AF8FA0(param_1,pvVar9,param_3,param_7,0,0);
            if (cVar12 != '\0') {
              uVar5 = *param_7 & 0xfffff80d | 0x80000;
              goto LAB_82af9a90;
            }
          }
          if (param_8 == '\0') goto LAB_82af98cc;
          uVar5 = *(uint *)((int)pvVar8 + 8) >> 0x17 & 1;
          if (uVar5 != (*(uint *)((int)pvVar9 + 8) >> 0x17 & 1)) {
            return 1;
          }
          if ((uVar5 != 0) && (cVar12 = fn_82AF6A18(param_1,pvVar8,pvVar9), cVar12 == '\0')) {
            return 1;
          }
          for (puVar1 = *(uint **)((int)pvVar8 + 4); puVar1 != (uint *)0x0;
              puVar1 = (uint *)puVar1[2]) {
            pvVar10 = (void *)puVar1[4];
            if (((pvVar10 != (void *)0x0) && ((*(uint *)((int)pvVar10 + 8) & 0x3f80) == 0x3700)) &&
               ((*puVar1 & 0xe000000) != 0)) goto LAB_82af9b64;
          }
          pvVar10 = (void *)0x0;
LAB_82af9b64:
          for (puVar1 = *(uint **)((int)pvVar9 + 4); puVar1 != (uint *)0x0;
              puVar1 = (uint *)puVar1[2]) {
            pvVar11 = (void *)puVar1[4];
            if (((pvVar11 != (void *)0x0) && ((*(uint *)((int)pvVar11 + 8) & 0x3f80) == 0x3700)) &&
               ((*puVar1 & 0xe000000) != 0)) goto LAB_82af9ba4;
          }
          pvVar11 = (void *)0x0;
LAB_82af9ba4:
          if (pvVar10 != (void *)0x0) {
            if ((pvVar11 != (void *)0x0) && (pvVar10 != pvVar11)) {
              return 1;
            }
            if ((*(uint *)((int)pvVar10 + 8) >> 0x1a & 1) != 0) {
              pvVar10 = (void *)fn_82B161E8(param_1,pvVar10,*(undefined4 *)((int)param_1 + 0x294));
              for (puVar1 = *(uint **)((int)pvVar9 + 4); puVar1 != (uint *)0x0;
                  puVar1 = (uint *)puVar1[2]) {
                pvVar11 = (void *)puVar1[4];
                if (((pvVar11 != (void *)0x0) && ((*(uint *)((int)pvVar11 + 8) & 0x3f80) == 0x3700))
                   && ((*puVar1 & 0xe000000) != 0)) goto LAB_82af9c1c;
              }
              pvVar11 = (void *)0x0;
            }
LAB_82af9c1c:
            *param_7 = *param_7 & 0xfffff80f;
            uVar5 = fn_82AF57C8(param_1,pvVar10,pvVar8,pvVar9,param_6,param_7);
            if ((uVar5 & 0xff) == 0) goto LAB_82af9dbc;
            *param_7 = *param_7 & 0xffffefff;
          }
          if (pvVar11 != (void *)0x0) {
            if ((*(uint *)((int)pvVar11 + 8) >> 0x1a & 1) != 0) {
              pvVar11 = (void *)fn_82B161E8(param_1,pvVar11,*(undefined4 *)((int)param_1 + 0x294));
            }
            *param_7 = *param_7 & 0xfffff80f;
            uVar5 = fn_82AF57C8(param_1,pvVar11,pvVar9,pvVar8,param_6,param_7);
            if ((uVar5 & 0xff) == 0) goto LAB_82af9dbc;
            *param_7 = *param_7 | 0x1000;
          }
          if ((pvVar10 == (void *)0x0) && (pvVar11 == (void *)0x0)) {
            if (4 < (*(uint *)((int)pvVar9 + 8) >> 0xe & 7) +
                    (*(uint *)((int)pvVar8 + 8) >> 0xe & 7)) goto LAB_82af9dbc;
            if (((*(uint *)((int)pvVar8 + 8) & 0x3f80) == 0x3700) ||
               ((*(uint *)((int)pvVar9 + 8) & 0x3f80) == 0x3700)) {
              *param_7 = *param_7 & 0xfffff80f;
            }
          }
          if ((*(uint *)((int)pvVar8 + 8) >> 7 & 0x7f) == 0x6e) {
            if ((*(uint *)((int)pvVar9 + 8) & 0x3f80) != 0x3700) {
              if (((*(uint *)((int)pvVar9 + 8) & 0x3f80) != 0x3800) &&
                 (uVar13 = fn_82B8BCB0(param_1,pvVar9,pvVar8,'\x01'), uVar13 == '\0')) {
                return 1;
              }
              goto LAB_82af9d84;
            }
            iVar6 = fn_82B8D2B8(param_1,pvVar8,pvVar9,'\x01','\x01');
            uVar4 = (ulonglong)iVar6;
          }
          else {
LAB_82af9d84:
            if (((*(uint *)((int)pvVar9 + 8) & 0x3f80) != 0x3700) ||
               ((*(uint *)((int)pvVar8 + 8) & 0x3f80) == 0x3800)) goto LAB_82af98cc;
            uVar13 = fn_82B8BCB0(param_1,pvVar8,pvVar9,'\x01');
            uVar4 = (ulonglong)(char)uVar13;
          }
          if ((uVar4 & 0xff) == 0) {
            return 1;
          }
          goto LAB_82af98cc;
        }
      }
    }
LAB_82af9dbc:
    uVar3 = 2;
  }
  return uVar3;
}
