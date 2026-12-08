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

extern unsigned int DAT_8322dcf8;
extern unsigned int DAT_8322ecf8;
extern unsigned int DAT_8322f4f8;
extern unsigned int DAT_8322fd18;
extern unsigned int DAT_8322fd20;
extern unsigned int DAT_8322fd22;
extern unsigned int DAT_8322fd26;
extern unsigned int DAT_8322fd28;
extern unsigned int DAT_8322fd2c;
extern unsigned int DAT_8322fd30;
extern int RtlComputeCrc32();
extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern unsigned int fn_82BF90D0();
extern void fn_82BF92A8();
extern void fn_82BF9498();
extern int fn_82BF94E0();
extern int fn_82BF9620();
extern int fn_82BF9700();
extern unsigned int lbl_8322B4F8;
extern unsigned int lbl_8322FCF8;
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_17 */

undefined8 fn_82BF99F0(undefined4 *param_1,undefined4 *param_2,ulonglong *param_3)

{
  undefined2 uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined4 *apuStack_90 [4];
  
  *param_1 = 0;
  if (DAT_8322fd18 == 0) {
    return 0x8002;
  }
  RtlEnterCriticalSection(0xffffffff83231d48);
  if (DAT_8322fd30 != '\0') {
    uVar9 = 0x8002;
    goto LAB_82bf9d04;
  }
  DAT_8322fd2c = 0xffff;
  uVar6 = 0;
  puVar8 = (undefined4 *)&lbl_8322FCF8;
  do {
    if (*(short *)(puVar8 + 1) == -1) goto LAB_82bf9a8c;
    uVar6 = uVar6 + 0x10;
    puVar8 = puVar8 + 4;
  } while ((uVar6 & 0xffffffff) < 0x10);
  puVar8 = (undefined4 *)0x0;
LAB_82bf9a8c:
  if (puVar8 == (undefined4 *)0x0) {
    uVar9 = 0x8006;
    goto LAB_82bf9d04;
  }
  if ((ulonglong)(uint)param_2[1] < 0x1fd4) {
    uVar6 = 0x1fd4 - (ulonglong)(uint)param_2[1];
    if ((ulonglong)(uint)param_2[3] < (uVar6 & 0xffffffff)) {
      uVar6 = uVar6 - (uint)param_2[3];
      if ((ulonglong)*(uint *)((int)param_3 + 0x1c) <= (uVar6 & 0xffffffff)) {
        uVar6 = (*(uint *)((int)param_3 + 0x1c) - uVar6) + 0x21ff & 0xfffffe00;
        if (*param_3 <= (0x2000000 - uVar6 & 0xffffffff)) {
          uVar10 = (*param_3 & 0xffffffff) + uVar6;
          uVar3 = fn_82BF9700(param_2,apuStack_90);
          if (uVar3 == 0xfffb) {
            uVar9 = 0x8003;
            goto LAB_82bf9d04;
          }
          if (uVar3 != 0xffff) {
            fn_82BF9498(uVar3);
          }
          lVar11 = (ulonglong)((uVar10 & 0x1fff) != 0) + ((uVar10 & 0xffffffff) >> 0xd);
          iVar4 = fn_82BF94E0(lVar11);
          if (iVar4 == 0) {
LAB_82bf9b6c:
            uVar9 = 0x8005;
          }
          else {
            if (DAT_8322fd20 == 0x400) {
              if (DAT_8322fd22 == 0xffff) goto LAB_82bf9b6c;
              fn_82BF9498((uint)DAT_8322fd22);
            }
            uVar3 = fn_82BF90D0((uint)lVar11);
            fn_82BF92A8((uint)DAT_8322fd26,0);
            uVar2 = DAT_8322fd26;
            uVar1 = (undefined2)uVar3;
            uVar7 = (uint)DAT_8322fd26;
            (&DAT_8322dcf8)[DAT_8322fd26] = DAT_8322fd28;
            (&DAT_8322ecf8)[uVar7] = uVar1;
            (&DAT_8322f4f8)[uVar7] = 0xfffe;
            (&lbl_8322B4F8)[uVar7] = 0xfffe;
            fn_82BF9620(uVar3,puVar8,1,apuStack_90);
            uVar10 = ZEXT48(apuStack_90[0]);
            *apuStack_90[0] = 0x4355524c;
            apuStack_90[0][2] = DAT_8322fd28;
            *(undefined2 *)(apuStack_90[0] + 3) = uVar1;
            *(short *)((int)apuStack_90[0] + 0xe) = (short)uVar6;
            *(short *)(apuStack_90[0] + 4) = (short)param_2[1];
            *(short *)((int)apuStack_90[0] + 0x12) = (short)param_2[3];
            *(short *)(apuStack_90[0] + 5) = (short)*(undefined4 *)((int)param_3 + 0x1c);
            *(undefined2 *)((int)apuStack_90[0] + 0x16) = *(undefined2 *)(param_2 + 4);
            apuStack_90[0][6] = (int)*param_3;
            apuStack_90[0][7] = *(undefined4 *)(param_3 + 1);
            apuStack_90[0][8] = *(undefined4 *)((int)param_3 + 0xc);
            apuStack_90[0][9] = *(undefined4 *)(param_3 + 2);
            apuStack_90[0][10] = *(undefined4 *)((int)param_3 + 0x14);
            uVar3 = param_2[1];
            memcpy(uVar10 + 0x2c,*param_2,(ulonglong)uVar3);
            lVar11 = (ulonglong)uVar3 + uVar10 + 0x2c;
            uVar3 = param_2[3];
            memcpy(lVar11,param_2[2],(ulonglong)uVar3);
            lVar11 = (ulonglong)uVar3 + lVar11;
            uVar3 = *(uint *)((int)param_3 + 0x1c);
            memcpy(lVar11,*(undefined4 *)(param_3 + 3),(ulonglong)uVar3);
            lVar11 = (ulonglong)uVar3 + lVar11;
            memset(lVar11,0,(uVar10 - lVar11) + uVar6);
            uVar5 = RtlComputeCrc32(0,uVar10 + 8,uVar6 - 8);
            apuStack_90[0][1] = uVar5;
            uVar9 = 0;
            *puVar8 = apuStack_90[0][6];
            *(ushort *)(puVar8 + 1) = uVar2;
            *(undefined2 *)((int)puVar8 + 6) = uVar1;
            *(short *)(puVar8 + 2) = (short)uVar6;
            *(undefined1 *)((int)puVar8 + 0xe) = 0;
            *(undefined1 *)((int)puVar8 + 0xf) = 0;
            *param_1 = puVar8;
          }
          goto LAB_82bf9d04;
        }
      }
    }
  }
  uVar9 = 0x8004;
LAB_82bf9d04:
  RtlLeaveCriticalSection(0xffffffff83231d48);
  return uVar9;
}
