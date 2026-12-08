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

extern int (*DAT_83276794)();
extern int (*DAT_83276798)();
extern int LZCOUNT();
extern int fn_822848B8();
extern void fn_8228F078();
extern void fn_8228F3E8();
extern void fn_8228F478();
extern int fn_8228F4F0();
extern void fn_8228F738();
extern void fn_82512A48();
extern int fn_82512C30();
extern int fn_825552C8();
extern void fn_8266F628();
extern int fn_82672C20();
extern void fn_82BFEDE8();
extern unsigned int lbl_83265988;

/* WARNING: Inlined function: __savegprlr_29 */

void fn_8228FC38(double param_1,void *param_2)

{
  float fVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int aiStack_40 [2];
  int aiStack_38 [6];
  
  if ((*(int *)((int)param_2 + 0x70) != 0) && (piVar3 = (int *)fn_82512C30(), *piVar3 != 0)) {
    fn_8228F478((int)param_2);
    *(undefined4 *)((int)param_2 + 0x70) = 0;
  }
  iVar4 = *(int *)((int)param_2 + 8);
  if (iVar4 != 1) {
    if (iVar4 == 3) {
      fVar1 = (float)((double)*(float *)((int)param_2 + 0x94) + param_1);
      *(float *)((int)param_2 + 0x94) = fVar1;
      if (fVar1 < 2.0) {
        return;
      }
      fn_82672C20(*(undefined4 *)((int)param_2 + 0x14),0xffffffff821a9bf4,0,0);
      uVar5 = 4;
      goto LAB_8229005c;
    }
    if (iVar4 != 5) {
      if (iVar4 != 7) {
        if (iVar4 != 9) {
          return;
        }
        if (*(int *)((int)param_2 + 0x58) == 0) {
          iVar4 = 1;
        }
        else if (*(int *)((int)param_2 + 0x5c) == 0) {
          if (DAT_83276794 == (code *)0x0) {
            iVar4 = 0;
          }
          else {
            iVar4 = (*DAT_83276794)();
          }
        }
        else {
          iVar4 = *(int *)((int)param_2 + 0x88);
        }
        if (iVar4 != 0) {
          fn_8228F3E8(param_2);
          fn_8228F738(param_2,0);
          if (*(uint *)((int)param_2 + 100) != 0) {
            fn_82512A48(*(uint *)((int)param_2 + 100));
            *(undefined4 *)((int)param_2 + 100) = 0;
          }
          if (*(int *)((int)param_2 + 0x68) != 0) {
            *(undefined4 *)((int)param_2 + 0x68) = 0;
            fn_8228F478((int)param_2);
          }
          if (*(int *)((int)param_2 + 0x58) != 0) {
            *(undefined4 *)((int)param_2 + 4) = 10;
          }
        }
        if (*(int *)((int)param_2 + 0x58) != 0) {
          return;
        }
        fVar1 = (float)((double)*(float *)((int)param_2 + 0x94) + param_1);
        *(float *)((int)param_2 + 0x94) = fVar1;
        if (fVar1 < 0.75) {
          return;
        }
        *(undefined4 *)((int)param_2 + 4) = 10;
        return;
      }
      fVar1 = (float)((double)*(float *)((int)param_2 + 0x94) + param_1);
      *(float *)((int)param_2 + 0x94) = fVar1;
      if (fVar1 < 6.0) {
        return;
      }
      fn_82672C20(*(undefined4 *)((int)param_2 + 0x14),0xffffffff821a9c30,0,0);
      uVar5 = 8;
      goto LAB_8229005c;
    }
    if (((*(int *)((int)param_2 + 0x74) != 0) || (*(int *)((int)param_2 + 0x78) != 0)) &&
       (*(int *)((int)param_2 + 0x50) == 0)) {
      if ((*(int *)((int)param_2 + 0x58) == 0) || (*(int *)((int)param_2 + 0x5c) != 0)) {
        iVar4 = 1;
      }
      else if (DAT_83276798 == (code *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*DAT_83276798)();
      }
      if (iVar4 != 0) {
        fn_8228F4F0(param_2);
      }
    }
    pvVar2 = *(void **)(*(int *)((int)param_2 + 0x1c) + 0x18);
    if (pvVar2 == (void *)0x0) {
      aiStack_40[0] = 1;
    }
    else {
      fn_82BFEDE8(pvVar2,aiStack_40);
    }
    if (*(int *)((int)param_2 + 0x80) == 0) {
      if (((*(int *)((int)param_2 + 0x7c) == 0) && (*(int *)((int)param_2 + 0x84) == 0)) &&
         ((uint)LZCOUNT(aiStack_40[0] + -7) >> 5 == 0)) {
        return;
      }
      pvVar2 = *(void **)(*(int *)((int)param_2 + 0x1c) + 0x18);
      if (pvVar2 == (void *)0x0) {
        aiStack_38[0] = 1;
      }
      else {
        fn_82BFEDE8(pvVar2,aiStack_38);
      }
      if (((*(int *)((int)param_2 + 0x6c) == 0) && (*(void **)((int)param_2 + 0x1c) != (void *)0x0))
         && (aiStack_38[0] == 3)) {
        iVar4 = fn_825552C8(*(void **)((int)param_2 + 0x1c));
        *(int *)((int)param_2 + 0x6c) = iVar4;
      }
      if (*(int *)((int)param_2 + 0x50) != 0) {
        fn_822848B8();
        *(undefined4 *)((int)param_2 + 0x50) = 0;
      }
LAB_8228ff8c:
      uVar5 = 9;
    }
    else {
      if (*(int *)((int)param_2 + 0x50) != 0) {
        fn_822848B8();
        *(undefined4 *)((int)param_2 + 0x50) = 0;
      }
      if (lbl_83265988 != 0) {
        iVar4 = *(int *)(*(int *)(lbl_83265988 + 0xf0) + 8);
        if ((*(byte *)(iVar4 + 3) & 0x10) != 0) goto LAB_8228ff8c;
        *(byte *)(iVar4 + 3) = *(byte *)(iVar4 + 3) | 0x10;
      }
      fn_8228F078(param_2);
      fn_8228F3E8(param_2);
      fn_82672C20(*(undefined4 *)((int)param_2 + 0x14),0xffffffff821a9c10,0,0);
      uVar5 = 6;
    }
    goto LAB_8229005c;
  }
  if (*(int *)((int)param_2 + 0x58) == 0) {
    iVar4 = 1;
LAB_8229001c:
    if (iVar4 == 0) {
      return;
    }
  }
  else if (*(int *)((int)param_2 + 0x5c) == 0) {
    if (DAT_83276794 == (code *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*DAT_83276794)();
    }
    goto LAB_8229001c;
  }
  *(undefined4 *)((int)param_2 + 0x70) = 1;
  fn_8228F738(param_2,1);
  fn_8266F628(*(int *)((int)param_2 + 0x14),0);
  fn_82672C20(*(undefined4 *)((int)param_2 + 0x14),0xffffffff821a9bd4,0,0);
  uVar5 = 2;
LAB_8229005c:
  *(undefined4 *)((int)param_2 + 4) = uVar5;
  return;
}
