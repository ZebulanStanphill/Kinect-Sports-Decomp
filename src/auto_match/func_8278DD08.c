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

extern void fn_8267BE38();
extern int fn_8267BED0();
extern void fn_8267C498();
extern void fn_826FB150();
extern unsigned int fn_8278BDD0();
extern void fn_8278C290();
extern int fn_82F65E20();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_8278DD08(uint *param_1,void *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  double dVar8;
  undefined1 auStack_50 [4];
  undefined4 *puStack_4c;
  undefined8 uStack_48;
  
  if (param_3 == 0) {
    fn_826FB150(param_1);
  }
  else {
    if (param_3 < 8) {
      uVar7 = 8;
    }
    else {
      uStack_48 = (ulonglong)(param_3 - 1);
      dVar8 = (double)fn_82F65E20((double)uStack_48);
      (*((unsigned int *)(&(uStack_48)) + 1)) = (uint)((float)dVar8 * 1.442695 + 1.0);
      uVar7 = (ulonglong)(uint)(1 << ((*((unsigned int *)(&(uStack_48)) + 1)) & 0x3f));
    }
    uStack_48 = CONCAT44(0x144,(*((unsigned int *)(&(uStack_48)) + 1)));
    puStack_4c = (undefined4 *)0x0;
    puStack_4c = (undefined4 *)fn_8267BED0((uint)param_2,(int)uVar7 * 0xc + 8);
    *puStack_4c = 0;
    puStack_4c[1] = (int)uVar7 + -1;
    if (uVar7 != 0) {
      iVar6 = 0;
      do {
        *(undefined4 *)((int)puStack_4c + iVar6 + 8) = 0xfffffffe;
        uVar7 = uVar7 - 1;
        iVar6 = iVar6 + 0xc;
      } while (uVar7 != 0);
    }
    if (*param_1 != 0) {
      iVar6 = 0;
      lVar5 = (ulonglong)*(uint *)(*param_1 + 4) + 1;
      do {
        iVar4 = iVar6 + *param_1;
        if (*(int *)(iVar4 + 8) != -2) {
          pvVar3 = (void *)(iVar4 + 0x10);
          uVar2 = fn_8278BDD0(auStack_50,*(void **)(iVar4 + 0x10));
          fn_8278C290(&puStack_4c,param_2,pvVar3,uVar2);
          if (*(void **)(iVar4 + 0x10) != (void *)0x0) {
            fn_8267C498(*(void **)(iVar4 + 0x10));
          }
          *(undefined4 *)(iVar4 + 8) = 0xfffffffe;
        }
        lVar5 = lVar5 + -1;
        iVar6 = iVar6 + 0xc;
      } while (lVar5 != 0);
      fn_8267BE38(*param_1);
    }
    puVar1 = puStack_4c;
    puStack_4c = (undefined4 *)0x0;
    *param_1 = (uint)puVar1;
    fn_826FB150(&puStack_4c);
  }
  return;
}
