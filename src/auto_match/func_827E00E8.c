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
extern void fn_822315A0();
extern unsigned int fn_827D5070();
extern int fn_827D6EF0();
extern unsigned int fn_827D9698();
extern void fn_827DCBF8();
extern int fn_827E0008();
extern void fn_827E2500();
extern void fn_827E2598();
extern unsigned char fn_827E2600();
extern unsigned char fn_827E2670();
extern int fn_827E26D0();
extern unsigned int * fn_827E2790();

/* WARNING: Inlined function: __savegprlr_26 */

undefined8 fn_827E00E8(void *param_1,int param_2,uint *param_3,undefined8 param_4)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uchar uVar7;
  void *pvVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined8 uVar8;
  void *apvStack_50 [2];
  undefined1 auStack_48 [4];
  void *pvStack_44;
  
  RtlEnterCriticalSection((int)param_1 + 400);
  uVar3 = fn_827E0008(param_1,param_2,apvStack_50);
  pvVar2 = apvStack_50[0];
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar3 & 0xffff;
  }
  if (apvStack_50[0] == (void *)0x0) {
    uVar8 = 2;
  }
  else if ((uVar3 & 0xffff) == 0xffff) {
    uVar8 = 6;
  }
  else {
    if ((uVar3 & 0xffff) == 0) {
      uVar7 = fn_827E2600((int)apvStack_50[0]);
      if (uVar7 != '\0') {
        uVar7 = fn_827E2670((int)pvVar2);
        if (uVar7 == '\0') {
          pvVar4 = pvVar2;
          fn_827E2598();
          apvStack_50[0] = (void *)fn_827D9698((int)pvVar4);
          piVar5 = (int *)fn_827D6EF0(param_4,apvStack_50);
          puVar6 = fn_827E2790(auStack_48,(int)pvVar2);
          iVar1 = *piVar5;
          uVar3 = fn_827D5070((void *)*puVar6);
          (**(code **)(iVar1 + 0x10))(piVar5,uVar3);
          if (pvStack_44 != (void *)0x0) {
            fn_822315A0(pvStack_44);
          }
          fn_827E26D0(pvVar2);
          fn_827E2500(pvVar2);
          *(int *)((int)param_1 + 0x1b0) = *(int *)((int)param_1 + 0x1b0) + -1;
        }
        else {
          apvStack_50[0] = pvVar2;
          fn_827DCBF8((void *)((int)param_1 + 0x168),apvStack_50);
        }
      }
    }
    uVar8 = 0;
  }
  RtlLeaveCriticalSection((int)param_1 + 400);
  return uVar8;
}
