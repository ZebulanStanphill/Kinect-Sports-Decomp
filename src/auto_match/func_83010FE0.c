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

extern void fn_82FF5198();
extern unsigned char fn_83010770();
extern int fn_83013400();
extern unsigned char fn_83032FE8();
extern int fn_830333C8();
extern unsigned int lbl_83264304;

/* WARNING: Inlined function: __savegprlr_22 */

undefined8 fn_83010FE0(int param_1,ulonglong param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uchar uVar6;
  char cVar7;
  longlong *plVar5;
  undefined8 uStack_100;
  undefined1 auStack_f8 [8];
  undefined4 auStack_f0 [20];
  undefined4 auStack_a0 [18];
  
  uStack_100 = ZEXT48(*(uint **)(param_1 + 0x50)) << 0x20;
  puVar4 = *(uint **)(param_1 + 0x50);
joined_r0x83011014:
  do {
    if (puVar4 == (uint *)0x0) break;
    uVar1 = puVar4[2];
    iVar2 = *(int *)(uVar1 + 8);
    if ((((param_2 & 0xffffffff) == 0) ||
        (uVar6 = fn_83010770(param_1,(void *)param_2,*(void **)(iVar2 + 0x10)), uVar6 != '\0')) &&
       ((param_3 == 0 || (*(int *)(uVar1 + 0x34) == param_3)))) {
      cVar7 = '\0';
      uVar3 = *(uint *)(iVar2 + 0x14) >> 8;
      if (uVar3 == 0x4011) {
        cVar7 = '\x01';
      }
      else if (uVar3 == 0x5011) {
        cVar7 = fn_830333C8(*(undefined4 *)(uVar1 + 8),param_2,*(undefined4 *)(uVar1 + 0x34),uVar1);
      }
      if (cVar7 != '\0') {
        auStack_f0[0] = 0;
        uVar3 = *(uint *)(*(int *)(uVar1 + 8) + 0x14) >> 8;
        if (uVar3 == 0x4011) {
LAB_830110c0:
          (**(code **)(**(int **)(uVar1 + 8) + 0x28))(*(int **)(uVar1 + 8),auStack_f0);
        }
        else if (uVar3 == 0x5011) {
          fn_83032FE8(*(int *)(uVar1 + 8));
          goto LAB_830110c0;
        }
        fn_82FF5198(lbl_83264304,*(int *)(uVar1 + 0x28));
        plVar5 = (longlong *)fn_83013400(auStack_f8,param_1,uVar1,param_1 + 0x50,uStack_100);
        (*((unsigned int *)(&(uStack_100)) + 0)) = (uint *)((ulonglong)*plVar5 >> 0x20);
        puVar4 = (*((unsigned int *)(&(uStack_100)) + 0));
        uStack_100 = *plVar5;
        goto joined_r0x83011014;
      }
    }
    uStack_100 = CONCAT44((uint *)*puVar4,puVar4);
    puVar4 = (uint *)*puVar4;
  } while( true );
  uStack_100 = ZEXT48(*(uint **)(param_1 + 0x70)) << 0x20;
  puVar4 = *(uint **)(param_1 + 0x70);
  do {
    while( true ) {
      if (puVar4 == (uint *)0x0) {
        return 1;
      }
      uVar1 = puVar4[2];
      iVar2 = *(int *)(uVar1 + 8);
      if ((((param_2 & 0xffffffff) == 0) ||
          (uVar6 = fn_83010770(param_1,(void *)param_2,*(void **)(iVar2 + 0x10)), uVar6 != '\0')) &&
         (((param_3 == 0 || (*(int *)(uVar1 + 0x34) == param_3)) &&
          (((*(uint *)(iVar2 + 0x14) & 0xffffff00) == 0x501100 &&
           (cVar7 = fn_830333C8(*(undefined4 *)(uVar1 + 8),param_2,*(undefined4 *)(uVar1 + 0x34),
                                uVar1), cVar7 != '\0')))))) break;
      uStack_100 = CONCAT44((uint *)*puVar4,puVar4);
      puVar4 = (uint *)*puVar4;
    }
    auStack_a0[0] = 0;
    uVar3 = *(uint *)(*(int *)(uVar1 + 8) + 0x14) >> 8;
    if (uVar3 == 0x4011) {
LAB_830111d4:
      (**(code **)(**(int **)(uVar1 + 8) + 0x28))(*(int **)(uVar1 + 8),auStack_a0);
    }
    else if (uVar3 == 0x5011) {
      fn_83032FE8(*(int *)(uVar1 + 8));
      goto LAB_830111d4;
    }
    fn_82FF5198(lbl_83264304,*(int *)(uVar1 + 0x28));
    plVar5 = (longlong *)fn_83013400(auStack_f8,param_1,uVar1,param_1 + 0x70,uStack_100);
    (*((unsigned int *)(&(uStack_100)) + 0)) = (uint *)((ulonglong)*plVar5 >> 0x20);
    puVar4 = (*((unsigned int *)(&(uStack_100)) + 0));
    uStack_100 = *plVar5;
  } while( true );
}
