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

extern unsigned int DAT_83219bdc;
extern unsigned int DAT_83219be0;
extern unsigned int DAT_83219be4;
extern unsigned int DAT_83219bec;
extern unsigned int DAT_83219ca4;
extern unsigned int DAT_83219ca8;
extern int (*DAT_8329eb28)();
extern int (*DAT_8329eb2c)();
extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int fn_82A1FEB8();
extern void fn_82A1FF98();
extern void fn_82A20700();
extern unsigned int lbl_83219B8C;
extern unsigned int lbl_83219B90;

/* WARNING: Inlined function: __savegprlr_21 */

undefined8
fn_82A21968(ulonglong param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,
           undefined8 param_5,undefined8 param_6,ulonglong param_7,undefined8 param_8)

{
  uint uVar1;
  bool bVar2;
  void *pvVar4;
  undefined8 uVar3;
  int iVar5;
  int aiStack_70 [4];
  
  RtlEnterCriticalSection(0xffffffff83219ba0);
  pvVar4 = (void *)fn_82A1FEB8(lbl_83219B90,param_1);
  if (pvVar4 == (void *)0x0) {
    fn_82A20700((int)((param_7 & 0xffffffff) / 0xc00) + DAT_83219ca4);
    RtlLeaveCriticalSection(0xffffffff83219ba0);
  }
  else {
    if ((((param_2 & 0xffffffff) == 0) && ((param_3 & 0xffffffff) == 0)) &&
       ((param_4 & 0xffffffff) == 0)) {
      param_2 = param_1;
    }
    if (*(int *)((int)pvVar4 + 0xc) != -1) {
      DAT_83219bdc = DAT_83219bdc + 1;
      DAT_83219be4 = (param_7 & 0xffffffff) + DAT_83219be4;
      fn_82A20700(DAT_83219ca8);
      fn_82A1FF98(lbl_83219B90,pvVar4);
      RtlLeaveCriticalSection(0xffffffff83219ba0);
      bVar2 = false;
      aiStack_70[0] = 0;
      if ((DAT_8329eb28 != (code *)0x0) &&
         (iVar5 = (*DAT_8329eb28)(0xffffffff820892b8,*(undefined4 *)((int)pvVar4 + 4),2,
                                  0xffffffff82196582,param_7,param_8,0,aiStack_70), -1 < iVar5)) {
        bVar2 = true;
      }
      uVar3 = (**(code **)(lbl_83219B8C + 0x14))
                        (*(undefined4 *)((int)pvVar4 + 0xc),param_2,param_3,param_4,param_5,param_6,
                         param_7,param_8);
      if (!bVar2) {
        return uVar3;
      }
      if (aiStack_70[0] == 0) {
        return uVar3;
      }
      (*DAT_8329eb2c)();
      return uVar3;
    }
    DAT_83219be0 = DAT_83219be0 + 1;
    DAT_83219bec = (param_7 & 0xffffffff) + DAT_83219bec;
    fn_82A20700((int)((param_7 & 0xffffffff) / 0xc00) + DAT_83219ca4);
    uVar1 = *(uint *)((int)pvVar4 + 8);
    param_1 = (ulonglong)uVar1;
    fn_82A1FF98(lbl_83219B90,pvVar4);
    RtlLeaveCriticalSection(0xffffffff83219ba0);
    if (uVar1 == 0xffffffff) {
      return 0xffffffffc0000008;
    }
  }
  uVar3 = (**(code **)(lbl_83219B8C + 0x14))
                    (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return uVar3;
}
