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

extern int fn_82CB9388();
extern int fn_82CB9450();
extern int fn_82CBA440();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82C93890(void *param_1,int param_2,ulonglong param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  longlong lVar4;
  uint uStack_40;
  uint uStack_3c;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0x1cc);
  iVar2 = (*(int *)((int)param_1 + 0x88) * param_5 * 2 + param_4) * 2;
  if (*(short *)(*(int *)((int)param_1 + 0x6f0) + iVar2) == 0x4000) {
    iVar2 = 0;
    do {
      lVar4 = 8;
      puVar3 = (undefined1 *)(*(int *)((int)param_1 + 0xcc) * iVar2 + param_2 + -1);
      do {
        puVar3 = puVar3 + 1;
        *puVar3 = 0x80;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 8);
  }
  else {
    uStack_3c = (uint)*(short *)(*(int *)((int)param_1 + 0x6f0) + iVar2);
    uStack_40 = (uint)*(short *)(*(int *)((int)param_1 + 0x6f4) + iVar2);
    if (*(int *)((int)param_1 + 0x3cb0) == 7) {
      fn_82CB9450(param_1,&uStack_3c,&uStack_40,param_4 >> 1,param_5 >> 1);
    }
    else {
      fn_82CB9388(param_1,&uStack_3c,&uStack_40,param_4 >> 1,param_5 >> 1);
    }
    iVar2 = *(int *)((int)param_1 + 0xcc);
    fn_82CBA440(param_1,(((int)uStack_40 >> 2) + param_5 * 8) * iVar2 +
                        *(int *)((int)param_1 + 0xee4) + ((int)uStack_3c >> 2) + param_4 * 8,iVar2,
                param_2,iVar2,uStack_3c & 3,uStack_40 & 3,uVar1);
  }
  if ((param_3 & 0xffffffff) != 0) {
    (**(code **)((int)param_1 + 0xc70))
              (param_2,param_2,param_3,*(undefined4 *)((int)param_1 + 0xcc),
               *(undefined4 *)((int)param_1 + 0x108));
  }
  return;
}
