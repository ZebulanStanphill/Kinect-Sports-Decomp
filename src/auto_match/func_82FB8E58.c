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

extern int fn_82FB7C50();
extern int fn_82FB7CC8();
extern void fn_82FB8030();
extern unsigned int fn_82FB81B8();
extern unsigned short fn_82FB8420();
extern int fn_82FB8808();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82FB8E58(void *param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  ushort uVar6;
  char cVar7;
  uint uVar5;
  void *pvVar8;
  char acStack_30 [8];
  
  sVar1 = *(short *)((int)param_1 + 0x2a);
  if (sVar1 <= 1) {
    if (sVar1 != 0) {
      if (*(int *)((int)param_1 + 0x10) == 0) {
        *(undefined1 *)((int)param_1 + 0x18) = 0;
      }
      else {
        *(undefined1 *)((int)param_1 + 0x18) = 1;
        *(undefined4 *)((int)param_1 + 0x10) = 0;
        if (*(int *)((int)param_1 + 8) != *(int *)((int)param_1 + 4)) {
          acStack_30[0] = '\x01';
          piVar3 = (int *)fn_82FB7CC8(param_1,*(undefined4 *)(*(int *)((int)param_1 + 8) + -0xc));
          do {
            if (piVar3 == (int *)0x0) {
              return;
            }
            uVar4 = 0;
            pvVar8 = (void *)(*(int *)((int)param_1 + 8) + -0xc);
            uVar5 = *(uint *)(*(int *)(*(int *)((int)param_1 + 8) + -0xc) + 0x1c);
            if (uVar5 <= 3) {
              if ((uVar5 == 0) || (uVar5 == 1)) {
                uVar6 = fn_82FB8420(param_1,pvVar8,acStack_30);
                uVar4 = (uint)(short)uVar6;
              }
              else {
                uVar4 = fn_82FB8808(param_1,pvVar8,acStack_30);
              }
            }
            cVar7 = acStack_30[0];
            if (acStack_30[0] == '\0') {
              piVar3 = *(int **)((uVar4 & 0xffff) * 4 + piVar3[4]);
              cVar7 = (**(code **)(*piVar3 + 4))(piVar3);
              if (cVar7 != '\0') break;
              if (((piVar3[5] - piVar3[4] & 0xfffffffcU) == 0) ||
                 (*(char *)((int)piVar3 + 0x26) == '\0')) {
                piVar3 = (int *)piVar3[1];
              }
              else {
                uVar5 = fn_82FB81B8(param_1,piVar3);
                if (uVar5 != 1) {
                  fn_82FB8030(param_1);
                  return;
                }
              }
              cVar7 = '\x01';
              acStack_30[0] = '\x01';
            }
            else {
              iVar2 = piVar3[1];
              fn_82FB7C50(param_1);
              piVar3 = (int *)fn_82FB7CC8(param_1,iVar2);
            }
          } while (cVar7 != '\0');
          if (piVar3 != (int *)0x0) {
            iVar2 = piVar3[4];
            *(int *)((int)param_1 + 0x10) = iVar2;
            *(char *)((int)param_1 + 0x18) = '\x01' - (iVar2 == 0);
            *(int *)((int)param_1 + 0x14) = piVar3[2];
            *(undefined2 *)((int)param_1 + 0x2a) = *(undefined2 *)(piVar3 + 3);
          }
        }
      }
    }
  }
  else {
    *(short *)((int)param_1 + 0x2a) = sVar1 + -1;
  }
  return;
}
