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

extern int fn_8251FA58();
extern void fn_82545950();
extern void fn_82545A90();
extern int fn_8262F8D8();
extern void fn_8262FBD8();
extern int fn_8262FEC8();
extern int fn_826457A8();
extern void fn_8265CA20();
extern void fn_8265CAA0();

/* WARNING: Inlined function: __savegprlr_25 */

int fn_82578C70(int param_1)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  puVar2 = *(ushort **)(param_1 + 0x34);
  iVar6 = 0;
  iVar1 = (*(int *)(puVar2 + 4) - *(int *)(puVar2 + 2)) / (int)(uint)*puVar2;
  iVar4 = param_1;
  if (0 < iVar1) {
    do {
      iVar5 = (uint)**(ushort **)(param_1 + 0x34) * iVar6 +
              *(int *)(*(ushort **)(param_1 + 0x34) + 2);
      if (*(int *)(iVar5 + 0x10) != 0) {
        *(undefined4 *)(iVar5 + 0x10) = 0;
        if (*(int *)(iVar5 + 0x134) != 0) {
          iVar4 = *(int *)(iVar5 + 300);
          fn_8262F8D8(iVar4,0xc,0,*(undefined4 *)(iVar4 + 0x18),0,*(undefined4 *)(iVar4 + 0x18),
                      *(undefined4 *)(iVar4 + 0x1c),2);
          fn_8262FBD8(*(void **)(iVar5 + 300),*(uint *)((int)*(void **)(iVar5 + 300) + 0x18),0);
          fn_8262FEC8(*(void **)(iVar5 + 0x128));
          fn_8262FEC8(*(void **)(iVar5 + 300));
          *(undefined4 *)(iVar5 + 0x128) = 0;
          *(undefined4 *)(iVar5 + 300) = 0;
          *(undefined4 *)(iVar5 + 0x130) = 0;
          *(undefined4 *)(iVar5 + 0x134) = 0;
        }
        if (*(int *)(iVar5 + 0x14c) != 0) {
          iVar4 = 0;
          if (0 < *(int *)(iVar5 + 0x13c)) {
            iVar7 = 0;
            do {
              do {
                iVar3 = fn_826457A8(*(uint *)(*(int *)(iVar7 + *(int *)(iVar5 + 0x140)) + 8));
              } while (iVar3 != 0);
              fn_8265CA20(*(int *)(iVar7 + *(int *)(iVar5 + 0x140)));
              iVar4 = iVar4 + 1;
              *(undefined4 *)(iVar7 + *(int *)(iVar5 + 0x140)) = 0;
              iVar7 = iVar7 + 4;
            } while (iVar4 < *(int *)(iVar5 + 0x13c));
          }
          fn_8265CAA0(*(int *)(iVar5 + 0x140));
          iVar4 = *(int *)(iVar5 + 0x144);
          *(undefined4 *)(iVar5 + 0x140) = 0;
          fn_8262F8D8(iVar4,0xc,0,*(undefined4 *)(iVar4 + 0x18),0,*(undefined4 *)(iVar4 + 0x18),
                      *(undefined4 *)(iVar4 + 0x1c),2);
          fn_8262FBD8(*(void **)(iVar5 + 0x144),*(uint *)((int)*(void **)(iVar5 + 0x144) + 0x18),0);
          fn_8262FEC8(*(void **)(iVar5 + 0x144));
          *(undefined4 *)(iVar5 + 0x144) = 0;
          *(undefined4 *)(iVar5 + 0x148) = 0;
          *(undefined4 *)(iVar5 + 0x14c) = 0;
        }
        if ((*(int *)(iVar5 + 0x1c) != 0) && (*(int *)(iVar5 + 200) != 0)) {
          fn_82545950((void *)(iVar5 + 200));
        }
        if (*(int *)(iVar5 + 0x18) != 0) {
          iVar4 = 0;
          if (0 < *(int *)(iVar5 + 0xcc)) {
            iVar7 = 0;
            do {
              fn_8251FA58(*(int *)(iVar7 + *(int *)(iVar5 + 0xd0)));
              iVar4 = iVar4 + 1;
              iVar7 = iVar7 + 4;
            } while (iVar4 < *(int *)(iVar5 + 0xcc));
          }
          fn_8265CAA0(*(int *)(iVar5 + 0xd0));
          *(undefined4 *)(iVar5 + 0xd0) = 0;
          if (*(int *)(iVar5 + 0xc4) != 0) {
            fn_82545A90((void *)(iVar5 + 0xc4));
          }
        }
        fn_8265CAA0(*(int *)(iVar5 + 0x118));
        *(undefined4 *)(iVar5 + 0x118) = 0;
        fn_8251FA58(*(int *)(iVar5 + 0x78));
        fn_8251FA58(*(int *)(iVar5 + 0x7c));
        fn_8251FA58(*(int *)(iVar5 + 0x80));
        fn_8265CAA0(*(int *)(iVar5 + 0x124));
        *(undefined4 *)(iVar5 + 0x124) = 0;
        fn_8265CAA0(*(int *)(iVar5 + 0xa0));
        *(undefined4 *)(iVar5 + 0xa0) = 0;
        fn_8265CAA0(*(int *)(iVar5 + 0xb0));
        *(undefined4 *)(iVar5 + 0xb0) = 0;
        fn_8265CAA0(*(int *)(iVar5 + 0xc0));
        *(undefined4 *)(iVar5 + 0xc0) = 0;
        fn_8251FA58(*(int *)(iVar5 + 0x74));
        fn_8251FA58(*(int *)(iVar5 + 0x84));
        fn_8251FA58(*(int *)(iVar5 + 0x88));
        fn_8251FA58(*(int *)(iVar5 + 0x8c));
        iVar4 = *(int *)(iVar5 + 0x90);
        if (iVar4 != 0) {
          iVar4 = fn_8251FA58(iVar4);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar1);
  }
  return iVar4;
}
