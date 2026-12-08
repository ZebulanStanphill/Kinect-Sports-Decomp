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

extern void fn_8223A630();
extern void fn_8223A748();
extern unsigned __int64 fn_8223B688();
extern int fn_825145D0();
extern unsigned int lbl_83297820;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_28 */

longlong fn_822381A8(longlong param_1,undefined4 param_2,longlong param_3)

{
  void *pvVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  bool bVar7;
  void *pvVar8;
  void *pvVar9;
  bool bVar10;
  
  puVar2 = (undefined4 *)param_1;
  puVar2[4] = param_2;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar5 = (undefined4 *)param_3;
  puVar2[5] = *puVar5;
  puVar2[6] = puVar5[1];
  memcpy(param_1 + 0x1c,param_3 + 8,8);
  fn_8223B688(param_1 + 0x24,param_3 + 0x10);
  iVar4 = lbl_83297820;
  bVar7 = lbl_83297820 == 0;
  puVar2[0x10] = puVar5[0xb];
  puVar2[0x11] = puVar5[0xc];
  if (bVar7) {
    iVar4 = fn_825145D0();
  }
  pvVar9 = (void *)(iVar4 + 4);
  bVar7 = false;
  pvVar6 = (void *)0x0;
  pvVar8 = (void *)0x0;
  bVar10 = true;
  pvVar3 = pvVar9;
  if (*(void **)(iVar4 + 4) != (void *)0x0) {
    pvVar1 = *(void **)(iVar4 + 4);
    do {
      pvVar3 = pvVar1;
      bVar10 = (uint)puVar2[4] < *(uint *)((int)pvVar3 + 0x10);
      if (bVar10) {
        pvVar1 = *(void **)((int)pvVar3 + 4);
      }
      else {
        pvVar1 = *(void **)((int)pvVar3 + 8);
        pvVar8 = pvVar3;
      }
    } while (pvVar1 != (void *)0x0);
    if ((pvVar8 != (void *)0x0) && ((uint)puVar2[4] <= *(uint *)((int)pvVar8 + 0x10))) {
      bVar10 = false;
      goto LAB_822382a8;
    }
  }
  pvVar6 = pvVar3;
  bVar7 = bVar10;
  bVar10 = true;
LAB_822382a8:
  if (bVar10) {
    fn_8223A748(pvVar9,puVar2,pvVar6,bVar7);
    fn_8223A630(pvVar9,puVar2);
  }
  return param_1;
}
