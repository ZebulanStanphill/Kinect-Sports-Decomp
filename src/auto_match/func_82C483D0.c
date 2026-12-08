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

extern unsigned int DAT_820fbae4;
extern int fn_82A1F160();
extern unsigned int fn_82A1F2F8();
extern unsigned __int64 fn_82C75408();
extern int fn_82C75410();
extern unsigned int lbl_820FBAD0;
extern int trapDoubleWordImmediate();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_29 */

int fn_82C483D0(void *param_1)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  longlong lVar8;
  double dVar9;
  ulonglong uStack_40;
  longlong lStack_38;
  
  *(undefined8 *)((int)param_1 + 0x4fe0) = 0;
  *(undefined8 *)((int)param_1 + 0x4fe8) = 0;
  *(undefined4 *)((int)param_1 + 0x4fcc) = 1;
  *(undefined4 *)((int)param_1 + 0x4ff8) = 0;
  *(undefined4 *)((int)param_1 + 0x4ffc) = 0;
  *(undefined4 *)((int)param_1 + 0x5030) = 0;
  *(undefined4 *)((int)param_1 + 0xd84) = 0;
  *(undefined4 *)((int)param_1 + 0x5034) = 0;
  uStack_40 = 0;
  *(undefined4 *)((int)param_1 + 0x5094) = 0xffffffff;
  uVar1 = fn_82A1F2F8();
  *(uint *)((int)param_1 + 0x50a0) = uVar1;
  *(uint *)((int)param_1 + 0x509c) = uVar1 - 0x96;
  iVar2 = fn_82A1F160(&uStack_40);
  if (iVar2 == 0) {
    *(undefined4 *)((int)param_1 + 0x4fcc) = 0;
  }
  uVar6 = (ulonglong)*(uint *)((int)param_1 + 0xe80);
  *(int *)((int)param_1 + 0x5098) = (int)((longlong)uStack_40 / 1000);
  if ((int)*(uint *)((int)param_1 + 0xe80) < 1) {
    uVar6 = 0x1e;
  }
  uVar3 = (ulonglong)(int)(uVar6 << 1);
  iVar2 = 1000 / (int)uVar6;
  trapWord(6,uVar6,0);
  *(int *)((int)param_1 + 0x502c) = iVar2;
  trapDoubleWordImmediate(6,uVar3,0);
  *(int *)((int)param_1 + 0x5038) = (int)((longlong)uStack_40 / (longlong)uVar3);
  trapDoubleWordImmediate(5,uVar3 & ~((uStack_40 << 1 | uStack_40 >> 0x3f) - 1),0xffff);
  if (iVar2 < 1) {
    *(undefined4 *)((int)param_1 + 0x502c) = 0x21;
  }
  uVar6 = fn_82C75408();
  iVar2 = (int)uVar6;
  if ((iVar2 < 100) || (32000 < iVar2)) {
    iVar2 = 100;
  }
  lStack_38 = (longlong)*(int *)((int)param_1 + 0xbc);
  dVar9 = (double)((float)(longlong)*(int *)((int)param_1 + 0xb4) * 0.0015625 *
                   (float)(longlong)*(int *)((int)param_1 + 0x5098) * 0.00027777778 *
                   (1200.0 / (float)(longlong)iVar2) * (float)lStack_38 * 0.0020833334);
  uVar6 = fn_82C75408();
  *(undefined4 *)((int)param_1 + 0x4fd8) = 0xffffffff;
  iVar2 = (int)uVar6;
  *(int *)((int)param_1 + 0x4fd4) = iVar2;
  if (iVar2 == 0) {
    *(undefined4 *)((int)param_1 + 0x4fcc) = 0;
  }
  else if (0xf < iVar2) {
    *(int *)((int)param_1 + 0x5038) =
         (int)((double)(iVar2 >> 4 & 0xffff) * 0.00390625 *
              (double)(longlong)*(int *)((int)param_1 + 0x5038));
  }
  *(undefined4 *)((int)param_1 + 0x5024) = 0;
  *(int *)((int)param_1 + 0x503c) = (int)((double)(longlong)*(int *)((int)param_1 + 0x5038) * 0.9);
  do {
    *(undefined4 *)((*(int *)((int)param_1 + 0x5024) + 0x1400) * 4 + (int)param_1) =
         *(undefined4 *)((int)param_1 + 0x5038);
    iVar2 = *(int *)((int)param_1 + 0x5024);
    *(int *)((int)param_1 + 0x5024) = iVar2 + 1;
  } while (iVar2 + 1 < 8);
  *(undefined4 *)((int)param_1 + 0x5024) = 0;
  puVar7 = (undefined4 *)((int)param_1 + 0x5080);
  puVar4 = (undefined8 *)((int)param_1 + 0x5050);
  *(int *)((int)param_1 + 0x5020) = *(int *)((int)param_1 + 0x5038) << 3;
  lVar8 = 5;
  do {
    puVar5 = &DAT_820fbae4;
    if (*(int *)((int)param_1 + 0xf8c) == 0) {
      puVar5 = &lbl_820FBAD0;
    }
    lStack_38 = (longlong)*(int *)((int)puVar7 + (int)(puVar5 + (-0x5080 - (int)param_1)));
    puVar7[-0x10] = (int)((double)lStack_38 * dVar9);
    puVar4 = puVar4 + 1;
    *puVar4 = 0;
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  *(undefined4 *)((int)param_1 + 0x5054) = *(undefined4 *)((int)param_1 + 0x5050);
  iVar2 = fn_82C75410(param_1,*(int *)((int)param_1 + 0xb4),*(int *)((int)param_1 + 0xbc));
  return iVar2;
}
