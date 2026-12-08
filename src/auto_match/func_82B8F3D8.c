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

extern int fn_82AA66A8();
extern int fn_82AD1AC8();
extern void fn_82AD20C0();
extern void fn_82B8F0D0();

/* WARNING: Inlined function: __savegprlr_23 */

void fn_82B8F3D8(int param_1,int param_2,uint *param_3,undefined8 param_4)

{
  int iVar1;
  bool bVar2;
  uint *puVar3;
  uint *puVar4;
  void *pvVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  
  iVar1 = (param_2 + 0x17) * 4;
  puVar3 = (uint *)0x0;
  puVar8 = *(uint **)(iVar1 + param_1);
  while( true ) {
    if (puVar8 == param_3) {
      puVar4 = (uint *)fn_82AD1AC8(param_3,param_2);
      pvVar5 = (void *)param_4;
      puVar8 = param_3;
      if (puVar4 != (uint *)0x0) {
        while( true ) {
          puVar6 = (uint *)*puVar8;
          if (puVar6 == (uint *)0x0) break;
          if (puVar6 != puVar4) {
            uVar7 = *puVar6;
            if (((uVar7 & 0x40000000) != 0) || (bVar2 = true, (uVar7 & 0xe000000) != 0)) {
              bVar2 = false;
            }
            if ((!bVar2) || (bVar2 = true, (uVar7 & 0x1ffe000) == 0)) {
              bVar2 = false;
            }
            if ((bVar2) && ((uVar7 >> 0xd & 0xfff) - 1 == param_2)) {
              fn_82AD20C0(param_3,puVar6,pvVar5);
            }
          }
          if ((uint *)*puVar8 == puVar6) {
            puVar8 = puVar6 + 1;
          }
        }
      }
      if (puVar3 == (uint *)0x0) {
        if (puVar4 == (uint *)0x0) {
          uVar7 = 0;
        }
        else {
          uVar7 = puVar4[3];
        }
        *(uint *)(iVar1 + param_1) = uVar7;
      }
      else {
        puVar8 = param_3 + 1;
        while( true ) {
          puVar6 = (uint *)*puVar8;
          if (puVar6 == (uint *)0x0) break;
          if (((void *)puVar6[4] != (void *)0x0) && (puVar6 != puVar3)) {
            uVar7 = *puVar6;
            if (((uVar7 & 0x40000000) != 0) || (bVar2 = true, (uVar7 & 0xe000000) != 0)) {
              bVar2 = false;
            }
            if ((!bVar2) || (bVar2 = true, (uVar7 & 0x1ffe000) == 0)) {
              bVar2 = false;
            }
            if ((bVar2) && ((uVar7 >> 0xd & 0xfff) - 1 == param_2)) {
              fn_82AD20C0((void *)puVar6[4],puVar6,pvVar5);
            }
          }
          if ((uint *)*puVar8 == puVar6) {
            puVar8 = puVar6 + 2;
          }
        }
        if (puVar4 == (uint *)0x0) {
          fn_82AD20C0((void *)puVar3[4],puVar3,pvVar5);
        }
        else {
          uVar7 = puVar4[3];
          puVar6 = (uint *)(puVar3[3] + 4);
          for (puVar8 = (uint *)*puVar6; puVar8 != puVar3; puVar8 = (uint *)puVar8[2]) {
            puVar6 = puVar8 + 2;
          }
          *puVar6 = puVar3[2];
          puVar3[2] = *(uint *)(uVar7 + 4);
          *(uint **)(uVar7 + 4) = puVar3;
          puVar3[3] = uVar7;
        }
      }
      if (puVar4 != (uint *)0x0) {
        fn_82AD20C0(param_3,puVar4,pvVar5);
      }
      fn_82B8F0D0(param_3);
      return;
    }
    if (puVar8 == (uint *)0x0) break;
    puVar3 = (uint *)fn_82AD1AC8(puVar8,param_2);
    if (puVar3 == (uint *)0x0) {
      fn_82AA66A8(param_4,0x12c0);
      return;
    }
    puVar8 = (uint *)puVar3[3];
  }
  fn_82AA66A8(param_4,0x12c0);
  return;
}
