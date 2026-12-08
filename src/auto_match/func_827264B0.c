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

extern unsigned int fn_8268AF70();
extern void fn_827246F8();
extern int fn_82724770();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_827264B0(int *param_1,uint *param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  
  if (*param_1 != 0) {
    uVar4 = fn_8268AF70((void *)((*param_2 & 0xfffffffc) + 8),
                        *(uint *)(*param_2 & 0xfffffffc) & 0x7fffffff,0x1505);
    iVar10 = *param_1;
    uVar4 = *(uint *)(iVar10 + 4) & uVar4;
    iVar7 = uVar4 * 0x10 + iVar10;
    if ((*(int *)(iVar7 + 8) != -2) && (*(uint *)(iVar7 + 0xc) == uVar4)) {
      uVar3 = uVar4;
      uVar5 = 0xffffffff;
      do {
        uVar9 = uVar3;
        puVar11 = (uint *)(iVar7 + 8);
        if (*(uint *)(iVar7 + 0xc) == uVar4) {
          pcVar6 = (char *)((*param_2 & 0xfffffffc) + 8);
          pcVar8 = (char *)((*(uint *)(iVar7 + 0x10) & 0xfffffffc) + 8);
          do {
            cVar1 = *pcVar8;
            cVar2 = *pcVar6;
            if (cVar1 == '\0') break;
            pcVar8 = pcVar8 + 1;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 == cVar2);
          if (cVar1 == cVar2) {
            if (uVar4 == uVar9) {
              if (*puVar11 != 0xffffffff) {
                iVar10 = *puVar11 * 0x10 + iVar10;
                fn_827246F8((void *)(iVar7 + 0x10));
                *puVar11 = 0xfffffffe;
                *puVar11 = *(uint *)(iVar10 + 8);
                *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar10 + 0xc);
                fn_82724770(iVar7 + 0x10,iVar10 + 0x10);
                puVar11 = (uint *)(iVar10 + 8);
              }
            }
            else {
              *(uint *)(uVar5 * 0x10 + iVar10 + 8) = *puVar11;
            }
            fn_827246F8(puVar11 + 2);
            *puVar11 = 0xfffffffe;
            *(int *)*param_1 = *(int *)*param_1 + -1;
            return;
          }
        }
        uVar3 = *puVar11;
        if (uVar3 == 0xffffffff) {
          return;
        }
        iVar7 = uVar3 * 0x10 + iVar10;
        uVar5 = uVar9;
      } while( true );
    }
  }
  return;
}
