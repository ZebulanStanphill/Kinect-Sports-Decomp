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

extern int LZCOUNT();
extern int fn_828F4930();
extern long fn_828F4A98();
extern long fn_828F4B58();
extern int fn_828F5778();
extern int fn_828F58F8();
extern int fn_828F65A8();
extern int fn_828F6650();
extern int fn_828F6708();
extern unsigned int fn_828F6EA8();
extern int fn_828F70F0();
extern int fn_828F7470();
extern int fn_828F7B18();
extern void fn_828FA8D8();
extern int fn_828FAF58();
extern void fn_82930318();
extern void fn_829304E0();
extern void fn_82930940();
extern int memset();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_828F7E48(void *param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar2;
  ulonglong uVar1;
  undefined8 uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  bool bVar8;
  uint auStack_80 [18];
  
  uVar7 = 0;
  if (0x10 < param_3) {
    *(undefined4 *)((int)param_1 + 0x50) = 1;
  }
  if (*(int *)((int)param_1 + 0x50) != 0) {
    return;
  }
  puVar4 = auStack_80 + param_3;
  memset(puVar4,0,0x10 - param_3 & 0x3fffffff);
  while (param_3 != 0) {
    iVar6 = *(int *)((int)param_1 + 0x68);
    param_3 = param_3 - 1;
    puVar4 = puVar4 + -1;
    if (iVar6 == 0) {
      uVar3 = 0xffffffff82029604;
      goto LAB_828f7f28;
    }
    uVar5 = *(uint *)(iVar6 + 8);
    *(undefined4 *)((int)param_1 + 0x68) = *(undefined4 *)(iVar6 + 0xc);
    *(undefined4 *)(iVar6 + 8) = 0;
    *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)((int)param_1 + 0x6c);
    *puVar4 = uVar5;
    *(int *)((int)param_1 + 0x6c) = iVar6;
  }
  switch(param_2) {
  case 0:
    fn_828F70F0(param_1,*(undefined4 *)(auStack_80[0] + 0x18),1);
    break;
  case 1:
    fn_828F65A8(param_1,*(void **)(auStack_80[0] + 0x18));
    break;
  case 2:
    *(undefined4 *)(*(int *)((int)param_1 + 0x278) + 0x1c) = *(undefined4 *)(auStack_80[0] + 0x18);
    if (*(int *)((int)param_1 + 0x280) != 0xc) {
      *(int *)(*(int *)((int)param_1 + 0x278) + 0x1c) =
           *(int *)(*(int *)((int)param_1 + 0x278) + 0x1c) + -1;
    }
    break;
  case 3:
    iVar6 = *(int *)(auStack_80[1] + 0x18);
    *(undefined4 *)(*(int *)((int)param_1 + 0x278) + 0x1c) = *(undefined4 *)(auStack_80[0] + 0x18);
    if (*(int *)((int)param_1 + 0x280) != 0xc) {
      *(int *)(*(int *)((int)param_1 + 0x278) + 0x1c) =
           *(int *)(*(int *)((int)param_1 + 0x278) + 0x1c) + -1;
    }
    if (iVar6 != 0) {
      *(int *)(*(int *)((int)param_1 + 0x278) + 0x18) = iVar6;
    }
    break;
  case 4:
    fn_828F7B18(param_1);
    break;
  case 5:
    fn_828F4930(param_1);
    break;
  case 6:
    uVar5 = *(uint *)(auStack_80[0] + 0x18);
    goto LAB_828f8004;
  case 7:
    uVar5 = fn_828F5778(param_1,*(undefined4 *)(auStack_80[0] + 0x18),0,0);
    goto LAB_828f8004;
  case 8:
    uVar2 = fn_828F5778(param_1,*(undefined4 *)(auStack_80[0] + 0x18),0,0);
    uVar5 = (uint)LZCOUNT(uVar2) >> 5;
LAB_828f8004:
    fn_828F6650(param_1,uVar5);
    break;
  case 9:
    fn_828F4A98(param_1,*(int *)(auStack_80[0] + 0x18));
    break;
  case 10:
    fn_828F4B58(param_1);
    break;
  case 0xb:
    fn_828F6708((int)param_1);
    break;
  case 0xc:
    fn_828F6650(param_1,1);
    goto LAB_828f808c;
  case 0xd:
    fn_828F4A98(param_1,1);
LAB_828f808c:
    fn_828FAF58(*(undefined4 *)((int)param_1 + 0x278),0);
    break;
  case 0xe:
    fn_828F7470(param_1);
    break;
  case 0xf:
  case 0x10:
  case 0x13:
  case 0x16:
  case 0x17:
  case 0x1a:
  case 0x1d:
  case 0x22:
  case 0x25:
  case 0x27:
  case 0x29:
  case 0x2b:
    uVar7 = (ulonglong)auStack_80[0];
    break;
  case 0x11:
    uVar7 = (ulonglong)auStack_80[0];
    *(undefined4 *)(auStack_80[0] + 0x10) = 2;
    uVar5 = fn_828F6EA8(param_1,*(void **)(auStack_80[0] + 0x18));
    *(uint *)(auStack_80[0] + 0x18) = uVar5;
    break;
  case 0x12:
    uVar7 = (ulonglong)auStack_80[0];
    *(undefined4 *)(auStack_80[0] + 0x10) = 2;
    uVar2 = fn_828F5778(param_1,*(undefined4 *)(auStack_80[0] + 0x18),0,0);
    *(undefined4 *)(auStack_80[0] + 0x18) = uVar2;
    *(undefined4 *)((int)param_1 + 100) = 1;
    break;
  case 0x14:
    iVar6 = *(int *)(auStack_80[0] + 0x18);
    goto LAB_828f811c;
  case 0x15:
    uVar5 = -*(int *)(auStack_80[0] + 0x18);
    goto LAB_828f8124;
  case 0x18:
    uVar5 = *(int *)(auStack_80[1] + 0x18) * *(int *)(auStack_80[0] + 0x18);
    goto LAB_828f8124;
  case 0x19:
    uVar7 = (ulonglong)auStack_80[0];
    uVar5 = *(uint *)(auStack_80[1] + 0x18);
    if ((ulonglong)uVar5 == 0) {
      fn_828FA8D8((int)param_1 + 0x18,(int)param_1 + 0x280,0x5df,0xffffffff820295d8);
      *(undefined4 *)((int)param_1 + 0x50) = 1;
    }
    else {
      trapWord(6,(ulonglong)uVar5,0);
      *(uint *)(auStack_80[0] + 0x18) = *(uint *)(auStack_80[0] + 0x18) / uVar5;
    }
    break;
  case 0x1b:
    uVar5 = *(int *)(auStack_80[1] + 0x18) + *(int *)(auStack_80[0] + 0x18);
    goto LAB_828f8124;
  case 0x1c:
    uVar5 = *(int *)(auStack_80[0] + 0x18) - *(int *)(auStack_80[1] + 0x18);
    goto LAB_828f8124;
  case 0x1e:
    bVar8 = *(uint *)(auStack_80[1] + 0x18) <= *(uint *)(auStack_80[0] + 0x18);
    goto LAB_828f81e8;
  case 0x1f:
    bVar8 = *(uint *)(auStack_80[0] + 0x18) <= *(uint *)(auStack_80[1] + 0x18);
LAB_828f81e8:
    uVar5 = -(uint)!bVar8 & 1;
    goto LAB_828f8124;
  case 0x20:
    bVar8 = *(uint *)(auStack_80[0] + 0x18) <= *(uint *)(auStack_80[1] + 0x18);
    goto LAB_828f8220;
  case 0x21:
    bVar8 = *(uint *)(auStack_80[1] + 0x18) <= *(uint *)(auStack_80[0] + 0x18);
LAB_828f8220:
    uVar5 = -(!bVar8 - 1);
    goto LAB_828f8124;
  case 0x23:
    iVar6 = *(int *)(auStack_80[1] + 0x18) - *(int *)(auStack_80[0] + 0x18);
LAB_828f811c:
    uVar5 = (uint)LZCOUNT(iVar6) >> 5;
    goto LAB_828f8124;
  case 0x24:
    uVar5 = (uint)(*(int *)(auStack_80[1] + 0x18) != *(int *)(auStack_80[0] + 0x18));
LAB_828f8124:
    uVar7 = (ulonglong)auStack_80[0];
    *(uint *)(auStack_80[0] + 0x18) = uVar5;
    break;
  case 0x26:
    if ((*(int *)(auStack_80[0] + 0x18) == 0) || (uVar2 = 1, *(int *)(auStack_80[1] + 0x18) == 0)) {
      uVar2 = 0;
    }
    goto LAB_828f82a4;
  case 0x28:
    if ((*(int *)(auStack_80[0] + 0x18) != 0) || (uVar2 = 0, *(int *)(auStack_80[1] + 0x18) != 0)) {
      uVar2 = 1;
    }
    goto LAB_828f82a4;
  case 0x2a:
    if (*(int *)(auStack_80[0] + 0x18) == 0) {
      auStack_80[1] = auStack_80[2];
    }
    uVar2 = *(undefined4 *)(auStack_80[1] + 0x18);
LAB_828f82a4:
    uVar7 = (ulonglong)auStack_80[0];
    *(undefined4 *)(auStack_80[0] + 0x18) = uVar2;
    break;
  case 0x2c:
  case 0x2d:
  case 0x2e:
    uVar7 = 0x30;
    fn_82930318(0x30);
    if ((uVar7 & 0xffffffff) == 0) {
      uVar7 = 0;
    }
    else {
      fn_82930940((void *)uVar7,(void *)((int)param_1 + 0x280));
    }
    fn_828F58F8(param_1,uVar7);
  }
  if (*(int *)((int)param_1 + 0x50) == 0) {
    iVar6 = *(int *)((int)param_1 + 0x6c);
    if (iVar6 == 0) {
      uVar1 = 0x14;
      fn_82930318(0x14);
      if ((uVar1 & 0xffffffff) == 0) {
        uVar1 = 0;
      }
      else {
        fn_829304E0((void *)uVar1,(uint)uVar7,*(uint *)((int)param_1 + 0x68),0x820295d0);
      }
      iVar6 = (int)uVar1;
      if ((uVar1 & 0xffffffff) == 0) {
        uVar3 = 0xffffffff820295b0;
LAB_828f7f28:
        fn_828FA8D8((int)param_1 + 0x18,(int)param_1 + 0x280,0,uVar3);
        *(undefined4 *)((int)param_1 + 0x50) = 1;
        return;
      }
    }
    else {
      *(undefined4 *)((int)param_1 + 0x6c) = *(undefined4 *)(iVar6 + 0xc);
      *(uint *)(iVar6 + 8) = (uint)uVar7;
      *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)((int)param_1 + 0x68);
    }
    *(int *)((int)param_1 + 0x68) = iVar6;
  }
  return;
}
