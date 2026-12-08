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

extern unsigned int fn_827D50B8();
extern void fn_827D50C0();
extern unsigned int fn_827D9ED0();
extern unsigned int fn_827D9ED8();
extern void fn_827E4210();
extern void fn_8281C448();
extern int fn_82A1E6A0();
extern int fn_82A1F470();
extern int fn_82A2A108();

/* WARNING: Inlined function: __savegprlr_27 */

int fn_827DD5C8(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  void *pvVar8;
  int iVar9;
  undefined8 uVar4;
  int aiStack_40 [4];
  
  iVar9 = *param_2;
  puVar1 = (undefined4 *)param_2[7];
  uVar5 = fn_827D9ED8(iVar9);
  puVar1[2] = uVar5 + param_2[3];
  iVar6 = param_1;
  fn_827E4210(param_1);
  iVar2 = param_2[4];
  fn_827E4210(param_1);
  uVar7 = fn_82A1E6A0(0,1,0,0);
  puVar1[4] = uVar7;
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = 0;
  pvVar3 = (void *)param_2[5];
  pvVar8 = (void *)fn_827D9ED0(iVar9);
  iVar9 = fn_82A2A108(pvVar8,pvVar3,iVar6 + iVar2 + -1 & ~(param_1 - 1U),aiStack_40,puVar1);
  if (iVar9 == 0) {
LAB_827dd66c:
    iVar9 = fn_82A1F470();
  }
  else {
    if (aiStack_40[0] == 0) {
      fn_8281C448(0xffffffff8201c478);
      pvVar3 = (void *)param_2[1];
      iVar9 = fn_82A1F470();
      fn_827D50C0(pvVar3,iVar9);
      uVar5 = fn_827D50B8(param_2[1]);
      if (((uVar5 != 0) && (uVar5 = fn_827D50B8(param_2[1]), uVar5 != 0x3e5)) &&
         (uVar5 = fn_827D50B8(param_2[1]), uVar5 != 0x3e4)) goto LAB_827dd66c;
      uVar4 = 0xffffffff8201c494;
    }
    else {
      uVar4 = 0xffffffff8201c4b0;
    }
    fn_8281C448(uVar4);
    iVar9 = 0;
  }
  return iVar9;
}
