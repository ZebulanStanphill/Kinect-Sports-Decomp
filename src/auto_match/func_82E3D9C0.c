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

extern int fn_82E3ADF0();
extern int fn_82E3BF28();

/* WARNING: Inlined function: __savegprlr_26 */

longlong fn_82E3D9C0(void *param_1,int *param_2)

{
  longlong lVar1;
  int iVar2;
  ushort uVar3;
  ushort uStack_a0;
  undefined2 uStack_9e;
  int *piStack_9c;
  uint uStack_98;
  uint uStack_94;
  int *piStack_90;
  undefined1 auStack_8c [4];
  longlong lStack_88;
  undefined1 auStack_80 [16];
  dword adStack_70 [4];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  
  if (param_2 == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    piStack_9c = (int *)0x0;
    uStack_a0 = 0;
    lVar1 = (**(code **)(*param_2 + 0x30))(param_2,&uStack_a0);
    if ((-1 < lVar1) && (1 < uStack_a0)) {
      uStack_98 = 0;
      lVar1 = (**(code **)(*param_2 + 0x3c))(param_2,&uStack_98);
      if ((-1 < lVar1) &&
         (((ulonglong)uStack_98 != 0 &&
          (lVar1 = (**(code **)(*param_2 + 0x40))(param_2,(ulonglong)uStack_98 - 1,&piStack_9c),
          -1 < lVar1)))) {
        lStack_88 = 0;
        lVar1 = (**(code **)(*param_2 + 0x50))(param_2,piStack_9c,&lStack_88);
        if (-1 < lVar1) {
          uStack_94 = 0;
          lVar1 = (**(code **)(*piStack_9c + 0x24))(piStack_9c,&uStack_94);
          if (-1 < lVar1) {
            lStack_88 = (ulonglong)uStack_94 + lStack_88;
            adStack_70[0] = 0;
            adStack_70[1] = 0;
            adStack_70[2] = 0;
            adStack_70[3] = 0;
            lVar1 = (**(code **)(*param_2 + 0xc))(param_2,adStack_70);
            if ((-1 < lVar1) && (uVar3 = 0, uStack_a0 != 0)) {
              while( true ) {
                uStack_9e = 0;
                lVar1 = (**(code **)(*param_2 + 0x34))(param_2,uVar3,&uStack_9e,auStack_8c);
                if (lVar1 < 0) break;
                iVar2 = fn_82E3ADF0(auStack_60,param_1);
                piStack_90 = (int *)0x0;
                uStack_4c = *(undefined4 *)(iVar2 + 4);
                uStack_48 = *(undefined4 *)(iVar2 + 8);
                uStack_44 = *(undefined4 *)(iVar2 + 0xc);
                uStack_40 = uStack_9e;
                iVar2 = fn_82E3BF28((void *)((int)param_1 + 0x1ac),auStack_50,&piStack_90,auStack_80
                                   );
                if (((iVar2 != 0) &&
                    (lVar1 = (**(code **)(*piStack_90 + 0x18))(piStack_90,lStack_88), lVar1 < 0)) ||
                   (uVar3 = uVar3 + 1, uStack_a0 <= uVar3)) break;
              }
            }
          }
        }
      }
    }
    if (piStack_9c != (int *)0x0) {
      (**(code **)(*piStack_9c + 8))();
    }
  }
  return lVar1;
}
