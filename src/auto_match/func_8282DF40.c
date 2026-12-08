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

extern int fn_82811680();
extern void fn_82820EF8();
extern void fn_828223C8();
extern unsigned char fn_82827750();
extern int memset();
extern int strncpy();

/* WARNING: Inlined function: __savegprlr_22 */

void fn_8282DF40(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uchar uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  undefined1 *puVar9;
  int aiStack_60 [2];
  
  iVar2 = *(int *)(param_1 + 0x2e8);
  iVar7 = (uint)*(byte *)(param_1 + 0x51) * 0x21 + iVar2;
  memset(iVar7,0,*(undefined4 *)(param_1 + 0x54));
  pcVar8 = (char *)0x0;
  fn_828223C8(param_1 + 0x2f4,aiStack_60);
  if (aiStack_60[0] != 0) {
    puVar9 = (undefined1 *)(iVar2 + 4);
    do {
      iVar2 = aiStack_60[0];
      *(char **)(puVar9 + -4) = pcVar8;
      strncpy(pcVar8 + iVar7,*(undefined4 *)(aiStack_60[0] + 8),
              *(int *)(param_1 + 0x54) - (int)pcVar8);
      pcVar3 = *(char **)(iVar2 + 8);
      pcVar6 = pcVar3;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      *(undefined4 *)(puVar9 + 5) = *(undefined4 *)(iVar2 + 0xc);
      pcVar8 = pcVar6 + ((int)pcVar8 - (int)pcVar3);
      *(undefined4 *)(puVar9 + 0x19) = *(undefined4 *)(iVar2 + 0x1c);
      *(undefined4 *)(puVar9 + 9) = 0;
      *(undefined4 *)(puVar9 + 0xd) = 0;
      iVar4 = fn_82811680(*(uint *)(iVar2 + 0x18));
      *puVar9 = (char)iVar4;
      *(undefined4 *)(puVar9 + 0x15) = 0;
      *(undefined4 *)(puVar9 + 0x11) = 0;
      if (*(int *)(*(int *)(iVar2 + 0x28) + 8) == 0) {
        *(undefined4 *)(puVar9 + 1) = 0;
      }
      else {
        *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(*(int *)(iVar2 + 0x24) + 0xc);
      }
      uVar5 = fn_82827750(param_1);
      if (uVar5 != '\0') {
        fn_82820EF8(puVar9 + 5,4);
        fn_82820EF8(puVar9 + 9,4);
        fn_82820EF8(puVar9 + 0x19,4);
        fn_82820EF8(puVar9 + 1,4);
        fn_82820EF8(puVar9 + -4,4);
      }
      puVar9 = puVar9 + 0x21;
      fn_828223C8(aiStack_60[0],aiStack_60);
    } while (aiStack_60[0] != 0);
  }
  return;
}
