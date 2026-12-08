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

extern long fn_82C10F40();
extern int fn_82C1E328();
extern int trapDoubleWordImmediate();

/* WARNING: Inlined function: __savegprlr_25 */

int fn_82C1E668(void *param_1,longlong param_2,uchar param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int aiStack_50 [4];
  
  iVar3 = *(int *)((int)param_1 + 0x1c);
  aiStack_50[0] = 0;
  uVar6 = (ulonglong)*(uint *)(*(int *)(iVar3 + 4) + 0x14);
  uVar7 = uVar6 + param_2;
  if (((longlong)(ulonglong)*(uint *)(*(int *)(iVar3 + 4) + 0x10) < (longlong)uVar7) ||
     ((longlong)uVar7 < (longlong)uVar6)) {
LAB_82c1e6ac:
    iVar3 = -0x7ff8ffa9;
  }
  else {
    if (*(short *)(iVar3 + 0x98) != 0) {
      iVar2 = fn_82C10F40(*(void **)(iVar3 + 0x94),param_3,aiStack_50);
      if (iVar2 < 0) {
        return iVar2;
      }
      if ((*(int *)(aiStack_50[0] + 4) == 0) || (*(int *)(aiStack_50[0] + 4) == 2)) {
        return -0x7fafff44;
      }
      if (*(int *)(aiStack_50[0] + 0x30) == 2) {
        if (param_4 == 0) {
          uVar4 = (ulonglong)*(uint *)(*(int *)(aiStack_50[0] + 0x48) + 4);
          uVar6 = (longlong)uVar7 / (longlong)uVar4;
          trapDoubleWordImmediate(6,uVar4,0);
          trapDoubleWordImmediate(5,uVar4 & ~((uVar7 * 2 | uVar7 >> 0x3f) - 1),0xffff);
        }
        else {
          uVar5 = (ulonglong)*(uint *)(*(int *)(aiStack_50[0] + 0x48) + 4);
          trapDoubleWordImmediate(6,uVar5,0);
          uVar4 = (uVar5 * 999 & 0xffffffff) / 1000 + uVar7;
          uVar6 = (longlong)uVar4 / (longlong)uVar5;
          trapDoubleWordImmediate(5,uVar5 & ~((uVar4 * 2 | uVar4 >> 0x3f) - 1),0xffff);
        }
        if ((uVar6 & 0xffffffff) <= (ulonglong)*(uint *)(*(int *)(aiStack_50[0] + 0x48) + 0xc)) {
          uVar1 = *(uint *)(*(int *)(*(int *)(aiStack_50[0] + 0x48) + 0x10) +
                           (int)((uVar6 & 0xffffffff) << 3));
          if (uVar1 <= *(uint *)(*(int *)(iVar3 + 4) + 0xc)) {
            iVar2 = fn_82C1E328(param_1,((longlong)*(int *)(*(int *)(iVar3 + 4) + 8) *
                                         (longlong)(int)uVar1 & 0xffffffffU) +
                                        *(longlong *)(iVar3 + 0x10));
            if (iVar2 < 0) {
              return iVar2;
            }
            if (param_4 == 0) {
              *(undefined4 *)(iVar3 + 0xbc) = 0;
              *(undefined4 *)(iVar3 + 0xb8) = 1;
            }
            else {
              *(undefined4 *)(iVar3 + 0xb8) = 0;
              *(undefined4 *)(iVar3 + 0xbc) = 1;
            }
            *(uchar *)(iVar3 + 0xc4) = param_3;
            *(int *)(iVar3 + 0xdc) = (int)uVar6;
            *(int *)(iVar3 + 0xc0) = (int)uVar7;
            *(undefined4 *)(iVar3 + 200) = 0;
            *(undefined4 *)(iVar3 + 0xd0) = 0;
            *(undefined4 *)(iVar3 + 0xd4) = 0;
            *(undefined4 *)(iVar3 + 0xd8) = 0;
            *(undefined4 *)(iVar3 + 0xcc) = 0;
            return iVar2;
          }
        }
        goto LAB_82c1e6ac;
      }
    }
    iVar3 = -0x7fafff45;
  }
  return iVar3;
}
