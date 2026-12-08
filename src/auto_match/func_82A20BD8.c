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

extern int (*DAT_8329eb28)();
extern int (*DAT_8329eb2c)();
extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern void fn_82A1FF98();
extern int fn_82A20040();
extern unsigned int lbl_83219B8C;
extern unsigned int lbl_83219B90;

/* WARNING: Inlined function: __savegprlr_21 */

void fn_82A20BD8(int param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  void *pvVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int aiStack_70 [2];
  undefined8 uStack_68;
  
  do {
    uVar6 = 0xffffffffffffffff;
    uVar8 = 0xffffffffffffffff;
    uStack_68 = 0;
    uVar7 = 0xffffffffffffffff;
    RtlEnterCriticalSection(0xffffffff83219ba0);
    while( true ) {
      pvVar4 = (void *)fn_82A20040(lbl_83219B90,&uStack_68);
      if (pvVar4 == (void *)0x0) break;
      uVar1 = *(uint *)((int)pvVar4 + 8);
      uVar8 = (ulonglong)uVar1;
      uVar2 = *(uint *)((int)pvVar4 + 0xc);
      uVar7 = (ulonglong)uVar2;
      if (param_1 != 0) {
        uVar6 = (ulonglong)*(uint *)((*((unsigned int *)(&(uStack_68)) + 1)) + 4);
      }
      *(undefined4 *)((int)pvVar4 + 8) = 0xffffffff;
      *(undefined4 *)((int)pvVar4 + 0xc) = 0xffffffff;
      fn_82A1FF98(lbl_83219B90,pvVar4);
      if ((uVar1 != 0xffffffff) || (uVar2 != 0xffffffff)) break;
    }
    RtlLeaveCriticalSection(0xffffffff83219ba0);
    if (pvVar4 == (void *)0x0) {
      return;
    }
    if ((int)uVar8 != -1) {
      (**(code **)(lbl_83219B8C + 4))(uVar8);
    }
    if ((int)uVar7 != -1) {
      bVar3 = false;
      aiStack_70[0] = 0;
      if ((*(int *)((int)pvVar4 + 0xc) != -1) && (DAT_8329eb28 != (code *)0x0)) {
        iVar5 = (*DAT_8329eb28)(0xffffffff820892b8,uVar6,5,0xffffffff82196582,0,0,0,aiStack_70);
        if (-1 < iVar5) {
          bVar3 = true;
        }
      }
      (**(code **)(lbl_83219B8C + 4))(uVar7);
      if ((bVar3) && (aiStack_70[0] != 0)) {
        (*DAT_8329eb2c)(0);
      }
    }
    if ((int)uVar6 != -1) {
      (**(code **)(lbl_83219B8C + 4))(uVar6);
    }
  } while( true );
}
