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

extern int fn_82886A90();
extern unsigned int fn_82887E80();
extern void fn_82888170();
extern void fn_82888228();
extern unsigned int lbl_83212A1C;

undefined8 fn_82886FA0(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar3 = param_3 >> 3;
  iVar5 = *(int *)(param_2 * 4 + param_1);
  if ((1 << (param_3 - (param_3 & 0xfffffff8) & 0x3f) & (uint)*(byte *)(iVar5 + uVar3 + 0x1c)) != 0)
  {
    pvVar4 = (void *)fn_82887E80();
    fn_82888170(pvVar4,(void *)0x2,0x22,1);
    iVar5 = 0x22;
    goto LAB_828870dc;
  }
  uVar1 = *(uint *)(iVar5 + 0xc);
  uVar2 = 1 << (*(uint *)(param_2 * 4 + lbl_83212A1C) & 0x3f);
  uVar7 = (uVar2 >> 2) + uVar1;
  if (uVar2 <= uVar7) {
    uVar7 = uVar7 - uVar2;
  }
  uVar6 = uVar1 - (uVar2 >> 1);
  if (uVar2 <= uVar6) {
    uVar6 = uVar6 + uVar2;
  }
  if (uVar6 < uVar7) {
    if (uVar6 < param_3) goto LAB_8288705c;
  }
  else {
    if (uVar6 < param_3) goto LAB_82887064;
LAB_8288705c:
    if (param_3 <= uVar7) {
LAB_82887064:
      *(byte *)(uVar3 + iVar5 + 0x1c) =
           (byte)(1 << (param_3 + uVar3 * -8 & 0x3f)) | *(byte *)(uVar3 + iVar5 + 0x1c);
      if (uVar7 <= uVar1) {
        if ((param_3 <= uVar1) && (uVar7 < param_3)) {
          return 1;
        }
        fn_82886A90(param_1,param_2);
        return 1;
      }
      if (param_3 <= uVar1) {
        return 1;
      }
      if (uVar7 < param_3) {
        return 1;
      }
      fn_82886A90(param_1,param_2);
      return 1;
    }
  }
  pvVar4 = (void *)fn_82887E80();
  fn_82888170(pvVar4,(void *)0x2,0x23,1);
  iVar5 = 0x23;
LAB_828870dc:
  fn_82888228(param_2,iVar5,1);
  return 0;
}
