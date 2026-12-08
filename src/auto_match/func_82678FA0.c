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

extern unsigned int PTR____C__0LH_MAHBENKK_float4_5mvp__FL4__FN_5_3_5register__CIc0__CJ__DL_6vo__83154a70;
extern int fn_8262FEC8();
extern int fn_82631BF8();
extern int fn_826438C0();
extern unsigned int fn_82677B90();
extern unsigned int fn_82677C90();
extern void fn_82677DD0();
extern unsigned int lbl_83154A98;

/* WARNING: Inlined function: __savegprlr_24 */

bool fn_82678FA0(void *param_1)

{
  bool bVar1;
  uint uVar3;
  longlong lVar2;
  uint uVar4;
  ulonglong uVar5;
  undefined **ppuVar6;
  undefined4 *puVar7;
  dword *pdVar8;
  
  pdVar8 = &lbl_83154A98;
  bVar1 = true;
  puVar7 = (undefined4 *)((int)param_1 + 0x78);
  uVar5 = 0x10;
  do {
    if ((void *)*pdVar8 != (void *)0x0) {
      uVar3 = fn_82677C90(param_1,puVar7 + -0x13,(void *)*pdVar8);
      if ((((uVar3 & 0xff) == 0) ||
          (uVar3 = fn_82677B90(param_1,puVar7,(void *)pdVar8[1]), (uVar3 & 0xff) == 0)) ||
         (lVar2 = fn_82631BF8(pdVar8[2]), (longlong)-(ulonglong)(lVar2 == 0) < 0)) {
        bVar1 = false;
        break;
      }
      fn_826438C0(*puVar7,0,lVar2,pdVar8[3],puVar7[-0x13]);
      fn_8262FEC8((void *)lVar2);
    }
    uVar5 = uVar5 + 0x10;
    puVar7 = puVar7 + 1;
    pdVar8 = pdVar8 + 4;
  } while ((uVar5 & 0xffffffff) < 0x130);
  puVar7 = (undefined4 *)((int)param_1 + 0xc4);
  uVar3 = 8;
  ppuVar6 = &PTR____C__0LH_MAHBENKK_float4_5mvp__FL4__FN_5_3_5register__CIc0__CJ__DL_6vo__83154a70;
  while ((uVar4 = fn_82677B90(param_1,puVar7,
                              PTR____C__0LH_MAHBENKK_float4_5mvp__FL4__FN_5_3_5register__CIc0__CJ__DL_6vo__83154a70
                             ), (uVar4 & 0xff) != 0 &&
         (lVar2 = fn_82631BF8(ppuVar6[1]), -1 < (longlong)-(ulonglong)(lVar2 == 0)))) {
    ppuVar6 = ppuVar6 + 2;
    fn_826438C0(*puVar7,0,lVar2,*ppuVar6,0);
    fn_8262FEC8((void *)lVar2);
    uVar3 = uVar3 + 8;
    puVar7 = puVar7 + 1;
    if (0x27 < uVar3) {
LAB_826790e0:
      if (!bVar1) {
        fn_82677DD0(param_1);
      }
      return bVar1;
    }
  }
  bVar1 = false;
  goto LAB_826790e0;
}
