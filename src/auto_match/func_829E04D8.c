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

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int XamNuiIdentityGetSessionId();
extern int XamXlfsMountUploadQueueInstance();
extern int XamXlfsUnmountUploadQueueInstance();
extern int _snprintf();
extern int fn_829E03A0();
extern int fn_82A1BFA8();
extern unsigned char fn_82A1E658();
extern int fn_82A1F470();
extern int fn_82A28E60();
extern void fn_82A29A40();
extern int fn_82A29DE8();
extern int fn_82A29FE0();
extern unsigned int lbl_8315C498;
extern unsigned int lbl_832179FC;
extern int memset();

/* WARNING: Inlined function: __savegprlr_25 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

ulonglong fn_829E04D8(char *param_1)

{
  int iVar1;
  uint uVar3;
  ulonglong uVar2;
  uint uVar4;
  int iVar5;
  uint *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined4 auStack_2e0 [2];
  undefined1 auStack_2d8 [8];
  undefined2 uStack_2d0;
  undefined2 auStack_2ce [2];
  undefined2 uStack_2ca;
  undefined2 uStack_2c8;
  undefined4 auStack_2c0 [2];
  undefined8 uStack_2b8;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined *puStack_2a0;
  undefined4 uStack_29c;
  uint uStack_274;
  code *pcStack_270;
  char cStack_260;
  undefined1 auStack_25f [271];
  undefined1 uStack_150;
  undefined1 auStack_14f [258];
  undefined1 uStack_4d;
  void *pvVar6;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*param_1 == '\0') {
      return 0xffffffff8000000a;
    }
    if ((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_1 + 8) != 0)) {
      uStack_150 = 0;
      memset(auStack_14f,0,0x103);
      cStack_260 = '\0';
      memset(auStack_25f,0,0x103);
      iVar5 = *(int *)(param_1 + 4);
      iVar1 = *(int *)(param_1 + 0xc);
      auStack_2e0[0] = 0;
      uStack_2d0 = 0;
      auStack_2c0[0] = 0x104;
      puVar7 = (uint *)(param_1 + 4);
      memset(auStack_2ce,0,0xe);
      fn_82A29A40(&uStack_2d0);
      uVar4 = 0;
      uVar9 = 0xffffffff80070525;
      while (uVar3 = uVar4, fn_82A1BFA8(), uVar3 != 2) {
        uVar4 = uVar4 + 1;
        if (3 < uVar4) goto LAB_829e0648;
      }
      puVar8 = &uStack_2b8;
      lVar10 = 9;
      do {
        puVar8 = puVar8 + 1;
        *puVar8 = 0;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
      uStack_2b0 = 0x48;
      puStack_2a0 = &lbl_8315C498;
      uStack_2ac = 3;
      uStack_2a8 = 1;
      uStack_2a4 = 0x18;
      uStack_29c = 0x26c;
      pcStack_270 = fn_829E03A0;
      uStack_274 = iVar5 + iVar1 + 0x1003U >> 0xc;
      uVar9 = XamXlfsMountUploadQueueInstance
                        (*(undefined4 *)(param_1 + 0x14),&uStack_2b0,&cStack_260,auStack_2c0);
      if ((-1 < (longlong)uVar9) && (cStack_260 == '\0')) {
        uVar9 = 0xffffffff80004005;
      }
LAB_829e0648:
      RtlEnterCriticalSection(param_1 + 0x18);
      if (-1 < (int)uVar9) {
        XamNuiIdentityGetSessionId();
        _snprintf(&uStack_150,0x104,0xffffffff82057a0c,&cStack_260,uStack_2d0,auStack_2ce[0],
                  uStack_2ca,uStack_2c8);
        uStack_4d = 0;
        uVar2 = fn_82A29DE8(&uStack_150,0x40000000,0,0,2,0x80,0);
        uVar2 = -(ulonglong)(uVar2 != 0xffffffffffffffff) & uVar2;
        if ((uVar2 & 0xffffffff) == 0) {
          uVar4 = fn_82A1F470();
          uVar9 = (ulonglong)(int)uVar4;
          if (0 < (int)uVar4) {
            uVar9 = (ulonglong)uVar4 & 0xffff | 0xffffffff80070000;
          }
          if ((int)uVar9 < 0) goto LAB_829e07f4;
          uVar9 = 0xffffffff80004005;
        }
        if (-1 < (int)uVar9) {
          pvVar6 = (void *)uVar2;
          iVar5 = fn_82A29FE0(pvVar6,puVar7,4,auStack_2e0,(void *)0x0);
          if (iVar5 == 0) {
            uVar4 = fn_82A1F470();
            uVar9 = (ulonglong)(int)uVar4;
            if (0 < (int)uVar4) {
              uVar9 = (ulonglong)uVar4 & 0xffff | 0xffffffff80070000;
            }
          }
          if (-1 < (int)uVar9) {
            iVar5 = fn_82A29FE0(pvVar6,*(void **)(param_1 + 8),*puVar7,auStack_2e0,(void *)0x0);
            if (iVar5 == 0) {
              uVar4 = fn_82A1F470();
              uVar9 = (ulonglong)(int)uVar4;
              if (0 < (int)uVar4) {
                uVar9 = (ulonglong)uVar4 & 0xffff | 0xffffffff80070000;
              }
            }
            if (-1 < (int)uVar9) {
              iVar5 = fn_82A29FE0(pvVar6,*(void **)(param_1 + 0x10),*(uint *)(param_1 + 0xc),
                                  auStack_2e0,(void *)0x0);
              if (iVar5 == 0) {
                uVar4 = fn_82A1F470();
                uVar9 = (ulonglong)(int)uVar4;
                if (0 < (int)uVar4) {
                  uVar9 = (ulonglong)uVar4 & 0xffff | 0xffffffff80070000;
                }
              }
              if (-1 < (int)uVar9) {
                fn_82A1E658();
              }
            }
          }
        }
      }
LAB_829e07f4:
      RtlLeaveCriticalSection(param_1 + 0x18);
      if (cStack_260 != '\0') {
        XamXlfsUnmountUploadQueueInstance(*(undefined4 *)(param_1 + 0x14),&cStack_260,auStack_2d8);
        cStack_260 = '\0';
      }
      fn_82A28E60(*(undefined4 *)(lbl_832179FC + 0x8f4cc),0,*(undefined4 *)(param_1 + 0x10));
      fn_82A28E60(*(undefined4 *)(lbl_832179FC + 0x8f4cc),0,*(undefined4 *)(param_1 + 8));
      *param_1 = '\0';
      param_1[0x10] = '\0';
      param_1[0x11] = '\0';
      param_1[0x12] = '\0';
      param_1[0x13] = '\0';
      param_1[8] = '\0';
      param_1[9] = '\0';
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      *puVar7 = 0;
      param_1[0xc] = '\0';
      param_1[0xd] = '\0';
      param_1[0xe] = '\0';
      param_1[0xf] = '\0';
      return uVar9;
    }
  }
  return 0xffffffff8007000e;
}
