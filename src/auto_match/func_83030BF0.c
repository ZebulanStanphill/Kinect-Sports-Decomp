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

extern int fn_82FB04A0();
extern int fn_83007AE8();
extern int fn_8300CA50();
extern char fn_8302FEC0();
extern int fn_830308E8();
extern int fn_83030AE8();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_83030BF0(void *param_1,int param_2,undefined4 param_3)

{
  unsigned int stack0x0000001c = 0;
  unsigned int stack0x00000024 = 0;

  uint *puVar1;
  char *pcVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  int iVar9;
  char cVar10;
  uint uVar11;
  uint uVar13;
  ulonglong uVar12;
  uint *puStack0000001c;
  undefined4 uStack00000024;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  byte bStack_48;
  
  puStack0000001c = (uint *)(param_2 + 4);
  uStack00000024 = param_3;
  fn_83007AE8(param_1,&stack0x0000001c,&stack0x00000024,0);
  iVar9 = 1;
  uVar4 = *puStack0000001c;
  pvVar8 = (void *)puStack0000001c[1];
  uVar11 = puStack0000001c[2];
  cVar10 = *(char *)(puStack0000001c + 3);
  puStack0000001c = (uint *)((int)puStack0000001c + 0xd);
  if ((pvVar8 != *(void **)((int)param_1 + 0xbc)) || (uVar4 != *(uint *)((int)param_1 + 0xb8))) {
    *(void **)((int)param_1 + 0xbc) = pvVar8;
    *(uint *)((int)param_1 + 0xb8) = uVar4;
    iVar9 = fn_8300CA50((int)param_1 + 0xa8,pvVar8,uVar4);
  }
  if (iVar9 == 1) {
    *(uint *)((int)param_1 + 0xc0) = uVar11;
    *(byte *)((int)param_1 + 0x3e) = (cVar10 != '\0') << 6 | *(byte *)((int)param_1 + 0x3e) & 0xbf;
    iVar9 = fn_82FB04A0(param_1,&stack0x0000001c);
    if (iVar9 == 1) {
      uVar11 = 0;
      uVar4 = *puStack0000001c;
      puStack0000001c = puStack0000001c + 1;
      if (uVar4 != 0) {
        do {
          uVar5 = *puStack0000001c;
          puStack0000001c = puStack0000001c + 1;
          iVar9 = fn_83030AE8(param_1,uVar5);
          if (iVar9 != 1) {
            return;
          }
          uVar13 = 0;
          uVar6 = *puStack0000001c;
          puStack0000001c = puStack0000001c + 1;
          if (uVar6 != 0) {
            do {
              uVar7 = *puStack0000001c;
              puStack0000001c = puStack0000001c + 1;
              cVar10 = fn_8302FEC0(param_1,uVar5,uVar7);
              if (cVar10 != '\x01') {
                return;
              }
              uVar13 = uVar13 + 1;
            } while (uVar13 < uVar6);
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar4);
      }
      uVar4 = *puStack0000001c;
      puStack0000001c = puStack0000001c + 1;
      uVar11 = 0;
      if (uVar4 != 0) {
        uVar12 = (ulonglong)bStack_48;
        do {
          uVar5 = *puStack0000001c;
          puVar1 = puStack0000001c + 1;
          pcVar2 = (char *)((int)puStack0000001c + 5);
          puVar3 = (uint *)((int)puStack0000001c + 6);
          uStack_50 = *(undefined4 *)((int)puStack0000001c + 10);
          uStack_4c = *(undefined4 *)((int)puStack0000001c + 0xe);
          puStack0000001c = (uint *)((int)puStack0000001c + 0x12);
          uVar12 = (((ulonglong)*puVar3 & 7) << 2 | (ulonglong)(*pcVar2 != '\0')) << 3 |
                   (ulonglong)(*(char *)puVar1 != '\0') << 4 | uVar12 & 7;
          bStack_48 = (byte)uVar12;
          iVar9 = fn_830308E8(param_1,uVar5,&uStack_50);
          if (iVar9 != 1) {
            return;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar4);
      }
    }
  }
  return;
}
