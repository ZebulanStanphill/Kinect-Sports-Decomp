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

extern void fn_82A34938();
extern int fn_82A37298();
extern void fn_82A37D48();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82A34B08(void *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 auStack_50 [2];
  undefined4 auStack_48 [2];
  undefined1 auStack_40 [16];
  
  auStack_50[0] = 0;
  iVar2 = -0x3fffffff;
  if (*(code **)((int)param_1 + 0x3c) != (code *)0x0) {
    auStack_48[0] = 0;
    iVar2 = (**(code **)((int)param_1 + 0x3c))
                      (0xffffffff820893a4,*(undefined4 *)(param_2 + 4),0,0,
                       *(undefined4 *)((int)param_1 + 400),auStack_48,0,auStack_50);
  }
  fn_82A34938(param_1,(void *)(param_2 + 0xc),auStack_40,auStack_48);
  puVar3 = (undefined4 *)
           fn_82A37298((int)param_1 + 0x10c,(void *)(param_2 + 0xc),
                       *(undefined4 *)((int)param_1 + 400),auStack_40,
                       *(undefined4 *)((int)param_1 + 400),*(undefined4 *)((int)param_1 + 0x3c),
                       *(undefined4 *)((int)param_1 + 0x40),auStack_48[0]);
  if (puVar3[4] == 0) {
    if ((uint)puVar3[3] < 0x10) {
      puVar1 = *(undefined4 **)(param_2 + 0x18);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
    }
    else {
      memcpy(*(undefined4 *)(param_2 + 0x18),puVar3[2],0x10);
      if ((**(int **)(param_2 + 0x18) == 0xff512ed) &&
         ((uint)(0x8000 << (*(uint *)((int)puVar3[2] + 0xc) >> 4 & 3)) <=
          *(uint *)((int)param_1 + 400))) {
        fn_82A37D48((void *)((int)param_1 + 0x8c),(void *)*puVar3,(void *)puVar3[2]);
      }
    }
  }
  if ((*(code **)((int)param_1 + 0x40) != (code *)0x0) && (-1 < iVar2)) {
    (**(code **)((int)param_1 + 0x40))(puVar3[4],auStack_50[0]);
  }
  **(undefined4 **)(param_2 + 0x1c) = puVar3[4];
  return;
}
