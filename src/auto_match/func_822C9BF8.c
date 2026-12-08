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

extern int __Raise_exception_stdext__QBAXXZ();
extern unsigned int ___7bad_weak_ptr_tr1_std__6B_;
extern void fn_822315A0();
extern unsigned char fn_8223AAC0();
extern void fn_822C1A38();
extern int fn_822C9EF8();
extern int fn_822DBD60();
extern int fn_823B3808();
extern void fn_82536690();
extern void fn_8256E1D8();
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_822C9BF8(undefined4 *param_1,longlong param_2,undefined8 param_3)

{
  unsigned int stack0x0000001c = 0;

  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  int *piVar4;
  uchar uVar7;
  undefined8 uVar5;
  ulonglong uVar6;
  void *pvVar8;
  longlong lVar9;
  uint *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  char in_RESERVE;
  byte bVar13;
  void *pvStack0000001c;
  void *pvStack_c0;
  int *piStack_bc;
  undefined *puStack_b8;
  char *pcStack_b4;
  undefined4 auStack_b0 [8];
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [40];
  
  pvVar1 = (void *)param_1[1];
  pvVar2 = (void *)*param_1;
  pvVar8 = (void *)param_2;
  pvStack0000001c = pvVar8;
  if (pvVar1 != (void *)0x0) {
    uVar7 = fn_8223AAC0(pvVar1);
    bVar13 = (uVar7 == '\0') << 1;
    if (uVar7 != '\0') {
      pvStack_c0 = (void *)0x0;
      piStack_bc = (int *)0x0;
      fn_8256E1D8(&pvStack_c0,pvVar2,pvVar1);
      uVar5 = fn_823B3808(auStack_70,param_3);
      fn_822C1A38(pvVar8);
      piVar4 = piStack_bc;
      uVar11 = ZEXT48(piStack_bc);
      fn_8256E1D8(pvVar8,pvStack_c0,piStack_bc);
      uVar12 = param_2 + 8;
      uVar6 = fn_823B3808(auStack_90,uVar5);
      if ((uVar12 & 0xffffffff) != (uVar6 & 0xffffffff)) {
        auStack_b0[0] = 0;
        fn_822C9EF8(auStack_b0,uVar6);
        fn_822C9EF8(uVar6,uVar12);
        fn_822C9EF8(uVar12,auStack_b0);
        fn_822DBD60(auStack_b0);
      }
      fn_822DBD60(auStack_90);
      if (uVar11 != 0) {
        do {
          puVar10 = (uint *)(uVar11 + 8);
          lVar9 = (ulonglong)*puVar10 - 1;
          if (in_RESERVE != '\0') {
            uVar3 = storeWordConditionalIndexed(lVar9,0,uVar11 + 8);
            *puVar10 = uVar3;
            bVar13 = 2;
          }
        } while (!(bool)(bVar13 >> 1 & 1));
        if ((int)lVar9 == 0) {
          (**(code **)(*piVar4 + 4))(uVar11);
        }
      }
      fn_822DBD60(uVar5);
      fn_822315A0(pvVar1);
      fn_82536690(param_1 + 2,&stack0x0000001c);
      fn_822DBD60(param_3);
      return;
    }
  }
  pcStack_b4 = "unknown";
  puStack_b8 = &___7bad_weak_ptr_tr1_std__6B_;
  __Raise_exception_stdext__QBAXXZ(&puStack_b8);
  return;
}
