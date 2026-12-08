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

extern int fn_82538210();
extern int fn_82538468();
extern void fn_82A1E0B8();
extern int fn_82A1E6A0();
extern int fn_82A1E988();
extern void fn_82F63108();
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */

void * fn_825380D0(void *param_1,int *param_2)

{
  int *piVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_40;
  uint uStack_3c;
  
  *(undefined4 *)((int)param_1 + 0x20) = 0;
  *(undefined4 *)((int)param_1 + 0x24) = 0;
  *(undefined4 *)((int)param_1 + 0x28) = 0;
  memset(param_1,0,0x1c);
  uVar3 = fn_82A1E6A0(0,1,0,0);
  *(undefined4 *)((int)param_1 + 0xc) = uVar3;
  piVar1 = (int *)param_2[4];
  uStack_40 = 0xffffffff;
  uStack_3c = 0;
  if (piVar1 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar1 + 4))(piVar1,&uStack_40,&uStack_3c);
    *(int *)((int)param_1 + 0x30) = iVar4;
    if (iVar4 == 0) {
      *(undefined4 *)((int)param_1 + 0x1c) = uStack_40;
      fn_82538468((undefined4 *)((int)param_1 + 0x20),(ulonglong)uStack_3c / 0xc4);
      pvVar2 = *(void **)((int)param_1 + 0x20);
      iVar4 = fn_82A1E988(*(void **)((int)param_1 + 0x1c),pvVar2,
                          (((*(int *)((int)param_1 + 0x24) + -0xc4) - (int)pvVar2) / 0xc4 + 1) *
                          0xc4,(void *)0x0,param_1);
      *(int *)((int)param_1 + 0x30) = iVar4;
      if (iVar4 != 0x3e5) {
        fn_82A1E0B8();
        *(undefined4 *)((int)param_1 + 0x1c) = 0xffffffff;
      }
      do {
        uVar5 = fn_82538210(param_1,'\x01');
      } while ((uVar5 & 0xff) == 0);
    }
    else {
      *(undefined4 *)((int)param_1 + 0x1c) = 0xffffffff;
    }
    piVar1 = (int *)param_2[4];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(piVar1,param_2 != piVar1);
      param_2[4] = 0;
    }
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  fn_82F63108();
}
