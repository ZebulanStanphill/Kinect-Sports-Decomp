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
extern int fn_830266D8();
extern void fn_83026B40();
extern void fn_83027078();
extern double fn_83039928();
extern int fn_83039F30();
extern unsigned char fn_83039FF0();
extern int fn_8303A030();
extern unsigned int lbl_831BC770;
extern int memset();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_83026CE0(void *param_1,void *param_2)

{
  ushort uVar1;
  uint uVar2;
  uchar uVar4;
  int iVar3;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint *puVar8;
  void *pvVar9;
  longlong lVar10;
  double dVar11;
  
  if (*(int *)((int)param_2 + 0x340) == 0x11) {
    *(undefined1 *)((int)param_1 + 0xb8) = 1;
  }
  if (*(short *)((int)param_1 + 0x6e) == 0) {
    puVar5 = (undefined4 *)((int)param_1 + 0x5c);
    puVar7 = (undefined4 *)((int)param_2 + -4);
    lVar10 = 10;
    do {
      puVar7 = puVar7 + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = *puVar7;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  puVar8 = (uint *)((int)param_1 + 0x88);
  if (*(int *)((int)param_1 + 0x88) == 0) {
    iVar6 = 0;
    for (uVar2 = *(uint *)((int)param_1 + 100); uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
      iVar6 = iVar6 + 1;
    }
    uVar2 = fn_82FA5060(lbl_831BC770,(*(ushort *)((int)param_1 + 0xbe) + 4) * iVar6 * 4);
    if (uVar2 == 0) {
      *(undefined4 *)((int)param_2 + 0x340) = 2;
      return;
    }
    *puVar8 = uVar2;
    *(undefined2 *)((int)param_1 + 0x96) = 0;
    *(undefined4 *)((int)param_1 + 0x8c) = *(undefined4 *)((int)param_1 + 100);
    *(undefined2 *)((int)param_1 + 0x94) = *(undefined2 *)((int)param_1 + 0xbe);
    if (*(char *)((int)param_1 + 0xba) != '\0') {
      iVar6 = *(int *)(*(int *)((int)param_1 + 0xb4) + 0x134);
      if (0 < iVar6) {
        uVar4 = fn_83039FF0((void *)((int)param_1 + 0x10));
        if (uVar4 == '\0') {
          fn_83027078(puVar8,iVar6);
        }
        else if (iVar6 != 0) {
          iVar3 = 0;
          for (uVar2 = *(uint *)((int)param_1 + 0x8c); uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
            iVar3 = iVar3 + 1;
          }
          memset(*puVar8,0,((longlong)iVar3 * (longlong)iVar6 & 0x3fffffffU) << 2);
        }
        *(int *)((int)param_1 + 0x2c) = iVar6;
      }
      *(undefined1 *)((int)param_1 + 0xba) = 0;
    }
  }
  iVar6 = *(int *)((int)param_1 + 0xb4);
  iVar3 = *(int *)(iVar6 + 0xd0);
  if (iVar3 != 0) {
    uVar1 = *(ushort *)((int)param_1 + 0x6e);
    if ((int)(uint)uVar1 <= iVar3) {
      *(uint *)(iVar6 + 0xd0) = iVar3 - (uint)uVar1;
      *(byte *)(iVar6 + 0xdb) = *(byte *)(iVar6 + 0xdb) & 0x7f;
      *(undefined2 *)((int)param_1 + 0x6e) = 0;
      *(undefined2 *)((int)param_2 + 0xe) = 0;
      fn_830266D8(param_1,param_2);
      *(uint *)((int)param_2 + 0x340) =
           (-(uint)(*(char *)((int)param_1 + 0xb8) != '\0') & 0xffffffe6) + 0x2b;
      return;
    }
    *(int *)((int)param_1 + 0x28) = iVar3;
    *(ushort *)((int)param_1 + 0x6e) = uVar1 - (short)iVar3;
    *(undefined4 *)(iVar6 + 0xd0) = 0;
    *(byte *)(iVar6 + 0xdb) = *(byte *)(iVar6 + 0xdb) & 0x7f;
  }
  uVar2 = *(uint *)((int)param_1 + 0x28);
  pvVar9 = (void *)((int)param_1 + 0x10);
  uVar1 = *(ushort *)((int)param_1 + 0x6e);
  iVar3 = fn_83039F30((int)pvVar9,(int)param_1 + 0x60,(int)puVar8,
                      (uint)*(ushort *)((int)param_1 + 0xbc));
  fn_83026B40(param_1,(void *)((int)param_1 + 0x60),puVar8,uVar2,
              (uint)uVar1 - (uint)*(ushort *)((int)param_1 + 0x6e) & 0xffff);
  iVar6 = *(int *)((int)param_1 + 0x78);
  if ((iVar6 != -1) && (*(char *)((int)param_1 + 0xb9) == '\0')) {
    *(int *)((int)param_1 + 0xa0) = iVar6;
    *(undefined1 *)((int)param_1 + 0xb9) = 1;
    *(undefined4 *)((int)param_1 + 0xa4) = *(undefined4 *)((int)param_1 + 0x7c);
    *(undefined4 *)((int)param_1 + 0xa8) = *(undefined4 *)((int)param_1 + 0x80);
    *(undefined4 *)((int)param_1 + 0xac) = *(undefined4 *)((int)param_1 + 0x84);
    *(uint *)((int)param_1 + 0xa0) = iVar6 + uVar2;
  }
  dVar11 = fn_83039928((int)pvVar9);
  *(float *)((int)param_1 + 0xa4) = (float)dVar11;
  if ((*(short *)((int)param_1 + 0x6e) == 0) &&
     (fn_830266D8(param_1,param_2), *(char *)((int)param_1 + 0xb8) == '\x01')) {
    iVar3 = 0x11;
  }
  else if ((iVar3 != 0x2d) && (iVar3 != 0x11)) goto LAB_83026fcc;
  fn_8303A030(pvVar9,puVar8);
  puVar7 = (undefined4 *)((int)param_1 + 0x84);
  puVar5 = (undefined4 *)((int)param_2 + -4);
  lVar10 = 10;
  do {
    puVar7 = puVar7 + 1;
    puVar5 = puVar5 + 1;
    *puVar5 = *puVar7;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
LAB_83026fcc:
  *(int *)((int)param_2 + 0x340) = iVar3;
  return;
}
