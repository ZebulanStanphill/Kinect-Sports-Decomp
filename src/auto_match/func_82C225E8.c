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

extern int fn_82C1E828();

/* WARNING: Inlined function: __savegprlr_25 */

ulonglong fn_82C225E8(void *param_1,uint param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  byte bVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  byte abStack_50 [4];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  piVar2 = *(int **)((int)param_1 + 0x1c);
  uStack_44 = 0;
  uStack_48 = 0;
  abStack_50[0] = 0;
  uVar6 = (**(code **)(*piVar2 + 0xc))(*piVar2);
  if ((int)uVar6 < 0) {
LAB_82c22988:
    if ((uVar6 & 0xffffffff) == 0x80500001) {
      uVar4 = *(uint *)(piVar2[1] + 8);
      piVar2[0x14] = 5;
      *(ulonglong *)(piVar2 + 8) = (ulonglong)uVar4 + *(longlong *)(piVar2 + 6);
    }
  }
  else {
    piVar3 = (int *)piVar2[0xc];
    uStack_4c = 1;
    piVar3[0x11] = 0;
    piVar3[0x12] = 0;
    if (param_2 == 0) goto LAB_82c22800;
    iVar8 = 1;
    iVar7 = fn_82C1E828(param_1,abStack_50,&uStack_44,&uStack_48,&uStack_4c);
    uVar6 = (ulonglong)iVar7;
    if (iVar7 < 0) goto LAB_82c22988;
    uVar6 = (ulonglong)abStack_50[0];
    *piVar3 = 0;
    piVar3[3] = 0;
    *(undefined1 *)(piVar3 + 4) = 0;
    piVar3[1] = (uint)(abStack_50[0] >> 7);
    if (abStack_50[0] >> 7 == 0) {
LAB_82c22740:
      uVar9 = uVar6 >> 5 & 3;
      *(char *)((int)piVar3 + 0x11) = (char)uVar9;
      piVar3[5] = piVar3[3];
      if (((uVar9 == 0) || (uVar9 == 2)) &&
         (uVar9 = uVar6 >> 3 & 3, *(char *)((int)piVar3 + 0x12) = (char)uVar9, uVar9 != 3)) {
        uStack_4c = 1;
        *(byte *)((int)piVar3 + 0x13) = (byte)(uVar6 >> 1) & 3;
        piVar3[2] = (uint)uVar6 & 1;
        piVar3[3] = piVar3[3] + 1;
        if (iVar8 + 1U <= param_2) {
          iVar7 = fn_82C1E828(param_1,abStack_50,&uStack_44,&uStack_48,&uStack_4c);
          uVar6 = (ulonglong)iVar7;
          if (iVar7 < 0) goto LAB_82c22988;
          *(undefined1 *)(piVar3 + 6) = 4;
          *(undefined1 *)((int)piVar3 + 0x19) = 3;
          if (abStack_50[0] != 0x5d) {
            if (((abStack_50[0] & 0xc0) == 0x40) && ((abStack_50[0] & 0x30) == 0x10)) {
              bVar5 = abStack_50[0] >> 2 & 3;
              *(byte *)((int)piVar3 + 0x19) = bVar5;
              if (bVar5 != 0) {
                if (bVar5 < 3) {
                  *(byte *)(piVar3 + 6) = bVar5;
                }
                if ((abStack_50[0] & 3) == 1) goto LAB_82c22828;
              }
            }
            goto LAB_82c22800;
          }
LAB_82c22828:
          iVar7 = piVar3[0x12];
          cVar1 = *(char *)((int)piVar3 + 0x11);
          iVar8 = piVar3[3] + 1;
          piVar3[3] = iVar8;
          piVar3[7] = iVar8;
          piVar3[0x12] = iVar7 + 3;
          if (cVar1 == '\x01') {
            iVar10 = piVar3[0x11] + 1;
LAB_82c22880:
            piVar3[0x11] = iVar10;
          }
          else {
            if (cVar1 == '\x02') {
              iVar10 = piVar3[0x11] + 2;
              goto LAB_82c22880;
            }
            if (cVar1 == '\x03') {
              iVar10 = piVar3[0x11] + 4;
              goto LAB_82c22880;
            }
          }
          cVar1 = *(char *)((int)piVar3 + 0x13);
          piVar3[9] = iVar8;
          if (cVar1 == '\x01') {
            iVar10 = piVar3[0x11] + 1;
LAB_82c228c4:
            piVar3[0x11] = iVar10;
          }
          else {
            if (cVar1 == '\x02') {
              iVar10 = piVar3[0x11] + 2;
              goto LAB_82c228c4;
            }
            if (cVar1 == '\x03') {
              iVar10 = piVar3[0x11] + 4;
              goto LAB_82c228c4;
            }
          }
          cVar1 = *(char *)((int)piVar3 + 0x12);
          piVar3[0xb] = iVar8;
          if (cVar1 == '\x01') {
            iVar8 = piVar3[0x11] + 1;
LAB_82c22908:
            piVar3[0x11] = iVar8;
          }
          else {
            if (cVar1 == '\x02') {
              iVar8 = piVar3[0x11] + 2;
              goto LAB_82c22908;
            }
            if (cVar1 == '\x03') {
              iVar8 = piVar3[0x11] + 4;
              goto LAB_82c22908;
            }
          }
          cVar1 = *(char *)((int)piVar3 + 0x19);
          if (cVar1 == '\x01') {
            iVar7 = iVar7 + 4;
LAB_82c2293c:
            piVar3[0x12] = iVar7;
          }
          else {
            if (cVar1 == '\x02') {
              iVar7 = iVar7 + 5;
              goto LAB_82c2293c;
            }
            if (cVar1 == '\x03') {
              iVar7 = iVar7 + 7;
              goto LAB_82c2293c;
            }
          }
          iVar7 = piVar3[0x11];
          piVar3[0x11] = iVar7 + 6;
          if ((piVar3[1] == 0) || (*piVar3 == 0)) {
            piVar3[0xe] = 0;
            *(undefined1 *)((int)piVar3 + 0x1a) = 0;
            *(undefined1 *)((int)piVar3 + 0x1b) = 0;
            piVar3[0xf] = 1;
            if (piVar3[2] != 0) {
              piVar3[0x11] = iVar7 + 7;
            }
            goto LAB_82c22988;
          }
        }
      }
    }
    else {
      if ((abStack_50[0] & 0x10) != 0) {
        *piVar3 = 1;
        return 0;
      }
      if (((abStack_50[0] & 0x60) == 0) &&
         (*(char *)(piVar3 + 4) = (char)(uVar6 & 0xf), (uVar6 & 0xf) == 2)) {
        uVar6 = (**(code **)(*piVar2 + 0x14))(*piVar2,2);
        if (-1 < (int)uVar6) {
          uStack_4c = 1;
          iVar8 = 4;
          *(longlong *)(piVar2 + 2) = *(longlong *)(piVar2 + 2) + 2;
          piVar3[3] = *(byte *)(piVar3 + 4) + 1;
          if (param_2 < 4) goto LAB_82c22800;
          iVar7 = fn_82C1E828(param_1,abStack_50,&uStack_44,&uStack_48,&uStack_4c);
          uVar6 = (ulonglong)iVar7;
          if (-1 < iVar7) {
            uVar6 = (ulonglong)abStack_50[0];
            goto LAB_82c22740;
          }
        }
        goto LAB_82c22988;
      }
    }
LAB_82c22800:
    uVar6 = 0xffffffff80500017;
  }
  return uVar6;
}
