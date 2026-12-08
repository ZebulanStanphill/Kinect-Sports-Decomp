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

extern unsigned int DAT_8326b394;
extern void fn_822315A0();
extern unsigned char fn_8223AAC0();
extern int fn_82270B70();
extern int fn_82279C58();
extern unsigned int * fn_82356F98();
extern int fn_823F2E20();
extern void fn_8266F6A8();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_8226FF40(int *param_1)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  uchar uVar5;
  int *piVar4;
  int iVar6;
  void *pvVar7;
  undefined1 auStack_50 [4];
  void *pvStack_4c;
  undefined1 auStack_48 [4];
  void *pvStack_44;
  
  iVar3 = fn_82270B70();
  if (*(int *)(iVar3 + 4) != 0) {
    iVar1 = *param_1;
    if (iVar1 == 0) {
      fn_82356F98(auStack_50);
      fn_823F2E20(iVar3 + 0x104,auStack_50);
      if (pvStack_4c != (void *)0x0) {
        fn_822315A0(pvStack_4c);
      }
      *(undefined4 *)(*(int *)(iVar3 + 4) + 0x1a4) = DAT_8326b394;
      *(undefined4 *)(iVar3 + 0x10c) = 0;
    }
    else {
      pvVar2 = (void *)param_1[1];
      iVar6 = 0;
      pvVar7 = (void *)0x0;
      if ((pvVar2 != (void *)0x0) && (uVar5 = fn_8223AAC0(pvVar2), uVar5 != '\0')) {
        iVar6 = iVar1;
        pvVar7 = pvVar2;
      }
      pvVar2 = *(void **)(iVar3 + 0x108);
      *(void **)(iVar3 + 0x108) = pvVar7;
      *(int *)(iVar3 + 0x104) = iVar6;
      if (pvVar2 != (void *)0x0) {
        fn_822315A0(pvVar2);
      }
      *(undefined4 *)(iVar3 + 0x10c) = 1;
      piVar4 = (int *)fn_82279C58(auStack_48,*param_1);
      fn_8266F6A8(*piVar4,0x20);
      if (pvStack_44 != (void *)0x0) {
        fn_822315A0(pvStack_44);
      }
    }
  }
  if ((void *)param_1[1] != (void *)0x0) {
    fn_822315A0((void *)param_1[1]);
  }
  return;
}
