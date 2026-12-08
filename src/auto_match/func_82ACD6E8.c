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

extern int fn_82AA66A8();
extern int fn_82ACC5D8();
extern int fn_82ACD310();
extern int fn_82ACD3D8();
extern int fn_82ACD528();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82ACD6E8(int *param_1,void *param_2,int param_3)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar4;
  longlong lVar3;
  void *pvVar6;
  int iVar7;
  void *pvVar8;
  int iVar5;
  
  if (*(char *)(param_1 + 0x12) != '\0') {
    uVar2 = fn_82AA66A8(param_1[0xc],0x12c0);
    return uVar2;
  }
  pvVar8 = param_2;
  if ((param_3 != 1) || (uVar4 = fn_82ACD528(param_1,param_2), (uVar4 & 0xff) != 0)) {
    while( true ) {
      if (pvVar8 == (void *)0x0) {
        return 1;
      }
      if ((param_3 == 1) && (uVar4 = fn_82ACD528(param_1,pvVar8), (uVar4 & 0xff) == 0)) break;
      if (param_1[0xf] == 0) {
        iVar5 = *param_1;
        uVar4 = (uint)pvVar8 & 0xfffffffe;
        *(undefined4 *)(uVar4 + 0x28) = *(undefined4 *)(iVar5 + 4);
        *(uint *)((*(uint *)(iVar5 + 4) & 0xfffffffe) + 0x24) = uVar4 + 0x28;
        *(uint *)(uVar4 + 0x24) = iVar5 + 4U | 1;
        *(uint *)(iVar5 + 4) = uVar4;
      }
      else {
        uVar4 = param_1[0xf] & 0xfffffffe;
        uVar1 = (uint)pvVar8 & 0xfffffffe;
        *(undefined4 *)(uVar1 + 0x28) = *(undefined4 *)(uVar4 + 0x28);
        *(uint *)((*(uint *)(uVar4 + 0x28) & 0xfffffffe) + 0x24) = uVar1 + 0x28;
        *(uint *)(uVar1 + 0x24) = uVar4 + 0x28;
        *(uint *)(uVar4 + 0x28) = uVar1;
      }
      param_1[0xf] = (int)pvVar8;
      *(uint *)((int)pvVar8 + 0x10) = *(uint *)((int)pvVar8 + 0x10) | 0x2000000;
      iVar5 = fn_82ACD3D8(param_1);
      lVar3 = (longlong)iVar5;
      if (lVar3 != 0) {
        while( true ) {
          uVar4 = (uint)pvVar8 & 0xfffffffe;
          if ((*(uint *)(uVar4 + 0x24) & 1) == 0) {
            iVar7 = (*(uint *)(uVar4 + 0x24) & 0xfffffffe) - 0x28;
          }
          else {
            iVar7 = 0;
          }
          param_1[0xf] = iVar7;
          uVar1 = *(uint *)(uVar4 + 0x28);
          *(undefined4 *)((*(uint *)(uVar4 + 0x28) & 0xfffffffe) + 0x24) =
               *(undefined4 *)(uVar4 + 0x24);
          *(undefined4 *)(*(uint *)(uVar4 + 0x24) & 0xfffffffe) = *(undefined4 *)(uVar4 + 0x28);
          pvVar6 = (void *)(-(uint)((uVar1 & 1) == 0) & uVar1);
          *(uint *)((int)pvVar8 + 0x10) = *(uint *)((int)pvVar8 + 0x10) & 0xfdffffff;
          if (param_2 == pvVar8) break;
          fn_82ACC5D8(param_1,pvVar6,(lVar3 + -2) - (lVar3 + -3 + (ulonglong)(lVar3 + -2 == 0)));
          pvVar8 = pvVar6;
        }
        if (iVar5 != 2) {
          return 0;
        }
        iVar5 = fn_82ACD310(param_1,*(int *)((int)param_2 + 0x1c),param_1[0xf]);
        if (iVar5 != param_1[0xf]) {
          return 0;
        }
        *(undefined1 *)(param_1 + 0x12) = 0;
        return 0;
      }
      pvVar8 = *(void **)((int)pvVar8 + 0x20);
    }
  }
  return 0;
}
