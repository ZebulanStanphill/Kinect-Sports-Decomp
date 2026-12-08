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

extern void fn_8305D620();
extern int fn_8305D990();
extern int fn_8305DC18();
extern void fn_8305E0F8();
extern unsigned char fn_8305E6F8();
extern void fn_8305EC98();
extern unsigned int fn_8305F770();
extern int fn_8305F7A0();
extern void fn_83060380();
extern int fn_830603C0();
extern unsigned int fn_830603D0();
extern unsigned int fn_830604F0();
extern int fn_83060570();
extern void fn_83060CB0();
extern unsigned int fn_83060CD0();
extern void fn_83065C58();
extern int fn_83065E60();
extern void fn_83067658();
extern void fn_8306AAF0();
extern int fn_8306BF60();

/* WARNING: Inlined function: __savegprlr_24 */

undefined8 fn_83062FE0(longlong param_1,void *param_2,void *param_3,ulonglong param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  uchar uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  int iVar11;
  void *pvVar12;
  undefined1 auStack_60 [24];
  
  if (param_2 != (void *)0x0) {
    uVar2 = fn_830604F0((int)param_2);
    iVar1 = (int)param_1;
    *(uint *)(iVar1 + 0xc4) = uVar2 + *(int *)(iVar1 + 0xc4);
    uVar2 = fn_8305F770((int)param_2);
    uVar10 = param_1 + 0x34;
    *(uint *)(iVar1 + 200) = uVar2 + *(int *)(iVar1 + 200);
    uVar2 = fn_8305F770((int)uVar10);
    iVar11 = 0;
    uVar3 = fn_8305F770((int)param_2);
    if (0 < (int)uVar3) {
      do {
        iVar4 = fn_8305F7A0(param_2,iVar11);
        fn_83060570(uVar10,iVar4);
        iVar11 = iVar11 + 1;
        uVar3 = fn_8305F770((int)param_2);
      } while (iVar11 < (int)uVar3);
    }
    fn_8306BF60();
    fn_83060380(auStack_60,(uint)param_2);
    fn_83060CB0((int)auStack_60);
    while (uVar3 = fn_830603C0((int)auStack_60), (uVar3 & 0xff) == 0) {
      pvVar5 = (void *)fn_830603D0((int)auStack_60);
      pvVar6 = (void *)fn_83065E60();
      pvVar12 = (void *)((int)pvVar6 + 0x10);
      fn_8305E0F8((int)pvVar12,uVar10);
      fn_8305EC98(pvVar12,pvVar5);
      uVar7 = fn_8305E6F8(pvVar12,*(float *)(iVar1 + 0x30));
      if (uVar7 == '\0') {
        if ((param_4 & 0xffffffff) == 0) {
          return 0;
        }
        uVar9 = 0xffffffff8217e740;
        uVar8 = 0xffffffff8217e794;
LAB_83063164:
        fn_83067658(param_4,uVar8,uVar9);
        return 0;
      }
      uVar3 = fn_8305DC18(pvVar12);
      if ((uVar3 & 0xff) == 0) {
        if ((param_4 & 0xffffffff) == 0) {
          return 0;
        }
        uVar8 = 0xffffffff8217e7f0;
        uVar9 = 0xffffffff8217e7a0;
        goto LAB_83063164;
      }
      uVar3 = fn_8305D990(pvVar12);
      if ((uVar3 & 0xff) == 0) {
        fn_83065C58(pvVar6);
      }
      else {
        fn_8306AAF0(param_3,(int)pvVar6);
        if (uVar2 != 0) {
          fn_8305D620(pvVar12,uVar2);
        }
      }
      fn_83060CD0((int)auStack_60);
    }
  }
  return 1;
}
