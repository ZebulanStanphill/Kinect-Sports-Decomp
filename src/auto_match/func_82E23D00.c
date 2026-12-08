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

extern void fn_8265C940();
extern void fn_82E23C70();
extern unsigned __int64 fn_82E25638();
extern int fn_82E25660();
extern int fn_82E25790();
extern int fn_82E25BC8();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_82E23D00(void *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  int aiStack_2c [3];
  
  if (*(int *)((int)param_1 + 4) == 0) {
    piVar5 = (int *)((int)param_1 + 0x18);
    memcpy(piVar5,param_2,0x30);
    fn_82E23C70(param_1,piVar5);
    uVar2 = fn_82E25BC8(0x57564331);
    *(uint *)((int)param_1 + 4) = uVar2;
    if (uVar2 != 0) {
      fn_82E25638(uVar2);
      iVar4 = *piVar5 * *(int *)((int)param_1 + 0x1c) * 4;
      iVar3 = fn_82E25660(*(undefined8 *)((int)param_1 + 0x20),*(undefined8 *)((int)param_1 + 0x28),
                          *(undefined8 *)((int)param_1 + 0x30),*(undefined4 *)((int)param_1 + 4),5);
      if (iVar3 == 0) {
        *(int *)((int)param_1 + 0x14) = iVar4;
        fn_8265C940(iVar4,0x208c804d);
        *(int *)((int)param_1 + 0x10) = iVar4;
        if (iVar4 != 0) {
          memset((int)param_1 + 0x5c,0,0x58);
          *(undefined4 *)((int)param_1 + 0x60) = 0;
          *(undefined4 *)((int)param_1 + 0x5c) = 0;
          *(undefined4 *)((int)param_1 + 0x8c) = 0x28;
          *(undefined4 *)((int)param_1 + 0x9c) = 0x31435657;
          *(undefined4 *)((int)param_1 + 0x80) = 0;
          *(undefined4 *)((int)param_1 + 0x6c) = 0;
          *(undefined2 *)((int)param_1 + 0x98) = 0;
          *(undefined2 *)((int)param_1 + 0x9a) = 0;
          *(undefined4 *)((int)param_1 + 0xa0) = 0;
          *(undefined4 *)((int)param_1 + 0xa4) = 0;
          *(undefined4 *)((int)param_1 + 0xa8) = 0;
          *(int *)((int)param_1 + 0x7c) = (int)(longlong)(*(double *)((int)param_1 + 0x28) * 1024.0)
          ;
          *(undefined4 *)((int)param_1 + 0xac) = 0;
          aiStack_2c[0] = 0;
          *(longlong *)((int)param_1 + 0x84) =
               (longlong)(10000000.0 / *(double *)((int)param_1 + 0x20));
          *(undefined4 *)((int)param_1 + 0xb0) = 0;
          uVar1 = *(undefined4 *)((int)param_1 + 0x1c);
          iVar4 = *piVar5;
          *(undefined4 *)((int)param_1 + 0x70) = 0;
          *(undefined4 *)((int)param_1 + 0x78) = uVar1;
          *(undefined4 *)((int)param_1 + 0x68) = uVar1;
          *(int *)((int)param_1 + 100) = iVar4;
          *(int *)((int)param_1 + 0x74) = iVar4;
          *(int *)((int)param_1 + 0x90) = iVar4;
          *(undefined4 *)((int)param_1 + 0x94) = uVar1;
          iVar4 = fn_82E25790(*(void **)((int)param_1 + 4),(void *)((int)param_1 + 0xb4),aiStack_2c)
          ;
          if ((iVar4 == 0) && (aiStack_2c[0] == 0x13)) {
            return 0;
          }
        }
      }
    }
    uVar6 = 0xffffffff80004005;
  }
  else {
    uVar6 = 0xffffffff8000ffff;
  }
  return uVar6;
}
