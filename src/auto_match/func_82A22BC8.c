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

extern unsigned int DAT_83219b94;
extern int (*DAT_8329eb28)();
extern int (*DAT_8329eb2c)();
extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern void fn_82A1FDC8();
extern int fn_82A1FEB8();
extern void fn_82A1FF98();
extern int fn_82A212D8();
extern void fn_82A214B0();
extern unsigned int lbl_83219B8C;
extern unsigned int lbl_83219B90;

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82A22BC8(undefined8 param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint *puVar5;
  undefined8 uVar4;
  int iVar6;
  int aiStack_40 [4];
  
  puVar5 = (uint *)fn_82A1FEB8(lbl_83219B90,param_1);
  if (puVar5 == (uint *)0x0) {
    uVar4 = (**(code **)(lbl_83219B8C + 4))(param_1);
  }
  else {
    RtlEnterCriticalSection(0xffffffff83219ba0);
    if (*puVar5 != 0) {
      fn_82A212D8(DAT_83219b94);
    }
    bVar3 = false;
    aiStack_40[0] = 0;
    if (((puVar5[3] != 0xffffffff) && (DAT_8329eb28 != (code *)0x0)) &&
       (iVar6 = (*DAT_8329eb28)(0xffffffff820892b8,puVar5[1],5,0xffffffff82196582,0,0,0,aiStack_40),
       -1 < iVar6)) {
      bVar3 = true;
    }
    (**(code **)(lbl_83219B8C + 4))(puVar5[1]);
    if ((bVar3) && (aiStack_40[0] != 0)) {
      (*DAT_8329eb2c)(0);
    }
    uVar1 = puVar5[2];
    uVar2 = puVar5[3];
    fn_82A214B0((ulonglong)DAT_83219b94,*puVar5);
    fn_82A1FF98(lbl_83219B90,puVar5);
    fn_82A1FDC8(lbl_83219B90,(uint)param_1);
    RtlLeaveCriticalSection(0xffffffff83219ba0);
    if (uVar1 != 0xffffffff) {
      (**(code **)(lbl_83219B8C + 4))(uVar1);
    }
    if (uVar2 != 0xffffffff) {
      (**(code **)(lbl_83219B8C + 4))(uVar2);
    }
    uVar4 = 0;
  }
  return uVar4;
}
