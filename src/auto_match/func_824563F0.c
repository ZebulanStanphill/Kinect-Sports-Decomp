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

extern int _push_back___vector_V__weak_ptr_UPointee_82456688___tr1_std__V__allocator_V__weak_ptr_UPointee_82456688___tr1_std___3__std__QAAXABV__weak_ptr_UPointee_82456688___tr1_2__Z();
extern void fn_8228E658();
extern void fn_82359C18();
extern void fn_8265C9E0();
extern unsigned int lbl_821AFB20;
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_26 */

int * fn_824563F0(int *param_1,longlong param_2,void *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  longlong lVar3;
  undefined4 uVar4;
  uint *puVar5;
  longlong lVar6;
  char in_RESERVE;
  byte bVar7;
  undefined4 uStack_40;
  int *piStack_3c;
  
  lVar3 = 0x28;
  fn_8265C9E0(0x28);
  if (lVar3 == 0) {
    lVar3 = 0;
    bVar7 = 2;
  }
  else {
    lVar6 = lVar3 + 0x10;
    bVar7 = (lVar6 == 0) << 1;
    puVar2 = (undefined4 *)lVar3;
    puVar2[1] = 1;
    *puVar2 = &lbl_821AFB20;
    puVar2[2] = 1;
    if (lVar6 != 0) {
      if (*(void **)((int)param_3 + 0x10) == (void *)0x0) {
        puVar2[8] = 0;
      }
      else {
        if (*(void **)((int)param_3 + 0x10) != param_3) {
          lVar6 = 0;
        }
        uVar4 = (**(code **)**(undefined4 **)((int)param_3 + 0x10))
                          (*(undefined4 **)((int)param_3 + 0x10),lVar6);
        puVar2[8] = uVar4;
      }
    }
  }
  param_1[1] = (int)lVar3;
  uStack_40 = 0;
  *param_1 = (int)lVar3 + 0x10;
  piStack_3c = (int *)0x0;
  fn_8228E658(&uStack_40,param_1);
  _push_back___vector_V__weak_ptr_UPointee_82456688___tr1_std__V__allocator_V__weak_ptr_UPointee_82456688___tr1_std___3__std__QAAXABV__weak_ptr_UPointee_82456688___tr1_2__Z
            (param_2 + 0xc,&uStack_40);
  if (ZEXT48(piStack_3c) != 0) {
    lVar3 = ZEXT48(piStack_3c) + 8;
    do {
      puVar5 = (uint *)lVar3;
      lVar6 = (ulonglong)*puVar5 - 1;
      if (in_RESERVE != '\0') {
        uVar1 = storeWordConditionalIndexed(lVar6,0,lVar3);
        *puVar5 = uVar1;
        bVar7 = 2;
      }
    } while (!(bool)(bVar7 >> 1 & 1));
    if ((int)lVar6 == 0) {
      (**(code **)(*piStack_3c + 4))();
    }
  }
  fn_82359C18(param_3);
  return param_1;
}
