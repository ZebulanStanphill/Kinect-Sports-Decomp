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

extern int fn_83048F80();
extern int fn_83049D68();
extern int fn_8307DD98();
extern unsigned __int64 fn_8307E570();
extern int fn_8307E600();

/* WARNING: Inlined function: __savegprlr_24 */

char fn_8304A158(void *param_1)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  char cVar5;
  uint *puVar6;
  uint *puVar7;
  uint uStack_60;
  uint uStack_5c;
  uint auStack_58 [4];
  
  cVar5 = '\x01';
  puVar7 = (uint *)((int)param_1 + 0x60);
  lVar4 = 2;
  do {
    if (*puVar7 == 0) {
LAB_8304a1d0:
      uStack_60 = 0;
      puVar6 = puVar7 + 1;
      iVar2 = (**(code **)(**(int **)((int)param_1 + 0x2c) + 0x2c))
                        (*(int **)((int)param_1 + 0x2c),puVar6,&uStack_60,0);
      if (((iVar2 != 0x11) && (iVar2 != 0x2e)) && (iVar2 != 0x2d)) {
        cVar5 = '\x02';
      }
      if (uStack_60 != 0) {
        *puVar7 = *puVar6 + *(int *)((int)param_1 + 0x30);
        uVar3 = uStack_60 - *(int *)((int)param_1 + 0x30);
        *(undefined4 *)((int)param_1 + 0x30) = 0;
        pvVar1 = (void *)*puVar7;
        uStack_60 = uVar3;
        if (*(int *)((int)param_1 + 0x44) == 0) {
          fn_83049D68(param_1,uVar3);
          iVar2 = fn_8307E600(*(void **)((int)param_1 + 0x28),0,pvVar1,uVar3);
          cVar5 = (iVar2 != 0) + '\x01';
        }
        else {
          iVar2 = fn_83048F80((int)pvVar1,uVar3,(undefined4 *)((int)param_1 + 0x44),auStack_58,
                              &uStack_5c);
          uVar3 = uStack_60;
          if (iVar2 == 1) {
            fn_83049D68(param_1,uStack_60);
            iVar2 = fn_8307E600(*(void **)((int)param_1 + 0x28),0,pvVar1,uVar3);
            cVar5 = (iVar2 != 0) + '\x01';
            if (cVar5 == '\x01') {
              fn_8307E570(*(int *)((int)param_1 + 0x28),0,auStack_58[0],uStack_5c);
              *(undefined4 *)((int)param_1 + 0x44) = 0;
            }
          }
          else {
            fn_83049D68(param_1,uStack_60);
            if (*puVar6 != 0) {
              (**(code **)(**(int **)((int)param_1 + 0x2c) + 0x30))();
              *puVar6 = 0;
            }
            *puVar7 = 0;
          }
        }
      }
    }
    else {
      iVar2 = fn_8307DD98(*(void **)((int)param_1 + 0x28),0,*puVar7);
      if (iVar2 == 0) {
        if (puVar7[1] != 0) {
          (**(code **)(**(int **)((int)param_1 + 0x2c) + 0x30))();
          puVar7[1] = 0;
        }
        *puVar7 = 0;
        goto LAB_8304a1d0;
      }
      if (*puVar7 == 0) goto LAB_8304a1d0;
    }
    lVar4 = lVar4 + -1;
    puVar7 = puVar7 + 2;
    if (lVar4 == 0) {
      return cVar5;
    }
  } while( true );
}
