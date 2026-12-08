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

extern unsigned int fn_827F9E08();
extern float fn_82800E98();
extern void fn_82800EA0();
extern float fn_82800EC0();
extern void fn_82800FA8();
extern int fn_82801788();
extern void fn_82801870();
extern void fn_828114A8();

/* WARNING: Inlined function: __savegprlr_23 */

void fn_82801C80(double param_1,int param_2,undefined8 param_3,undefined8 param_4,longlong param_5,
                void *param_6,void *param_7,undefined8 param_8,ulonglong param_9)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  undefined8 uVar5;
  longlong lVar6;
  ushort uVar7;
  float *pfVar8;
  ulonglong uVar9;
  float *pfVar10;
  ulonglong uVar11;
  double dVar12;
  float fVar13;
  ushort in_stack_00000056;
  ushort uStack_80;
  float fStack_70;
  float *pfStack_6c;
  float *pfStack_68;
  
  uVar5 = param_4;
  lVar6 = param_5;
  if (param_6 != (void *)0x0) {
    uVar3 = 0;
    if ((param_9 & 0xffff) != 0) {
      do {
        fn_828114A8(param_6,uVar3);
        uVar3 = uVar3 + 1;
      } while ((ulonglong)uVar3 < (param_9 & 0xffff));
    }
  }
  uVar7 = (ushort)lVar6;
  uVar3 = fn_827F9E08(param_2);
  if (uVar3 == 0) {
    fn_82801788(param_4,param_5,param_7,param_9,in_stack_00000056);
    return;
  }
  uVar3 = fn_827F9E08(param_2);
  puVar4 = (ushort *)param_4;
  if (uVar3 == 1) {
    fn_82801870(puVar4,(void *)param_5,param_7,(float)param_1,uVar7,(ushort)param_9);
    return;
  }
  uVar3 = fn_827F9E08(param_2);
  if (uVar3 != 0) {
    if (uVar3 != 1) goto LAB_82801d90;
    pfStack_68 = (float *)(*(int *)((int)param_7 + 8) * (uint)*puVar4 * 4 + *(int *)(puVar4 + 2));
  }
  pfStack_6c = (float *)(*(int *)((int)param_7 + 4) * (uint)*puVar4 * 4 + *(int *)(puVar4 + 2));
LAB_82801d90:
  if ((param_9 & 0xffff) != 0) {
    uVar9 = 0;
    dVar12 = 0.0;
    pfVar8 = pfStack_68;
    pfVar10 = pfStack_6c;
    do {
      uVar11 = 0;
      do {
        uVar3 = fn_827F9E08(param_2);
        pvVar1 = (void *)param_5;
        if (uVar3 == 0) {
          *(float *)((int)(uVar11 << 2) + (int)pvVar1) = *pfVar10;
LAB_82801df0:
          pfVar10 = pfVar10 + 1;
        }
        else if (uVar3 == 1) {
          iVar2 = (int)(uVar11 << 2);
          *(float *)(iVar2 + (int)pvVar1) = *pfVar10;
          fVar13 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          *(float *)((int)&fStack_70 + iVar2) = fVar13;
          goto LAB_82801df0;
        }
        uVar11 = uVar11 + 1 & 0xffff;
      } while (uVar11 < 4);
      uVar3 = fn_827F9E08(param_2);
      if (uVar3 == 0) {
        fn_82800EA0(pvVar1);
      }
      else {
        fn_82800FA8(pvVar1,&fStack_70,(float)param_1,(uchar)uVar5,(void *)0xe0);
      }
      uStack_80 = 4;
      uVar7 = uStack_80;
      for (; uVar11 < in_stack_00000056; uVar11 = uVar11 + 1 & 0xffff) {
        uVar3 = fn_827F9E08(param_2);
        if (uVar3 == 0) {
          fVar13 = fn_82800E98((float)param_1,(float)dVar12,*pfVar10);
LAB_82801e90:
          pfVar10 = pfVar10 + 1;
          *(float *)((uint)uVar7 * 4 + (int)pvVar1) = fVar13;
        }
        else if (uVar3 == 1) {
          fVar13 = fn_82800EC0((float)param_1,(float)dVar12,*pfVar10,*pfVar8);
          pfVar8 = pfVar8 + 1;
          goto LAB_82801e90;
        }
        uStack_80 = uVar7 + 1;
        if (uVar11 == 6) {
          uStack_80 = uVar7 + 2;
        }
        uVar7 = uStack_80;
      }
      param_5 = param_5 + 0x30;
      uVar9 = uVar9 + 1 & 0xffff;
    } while (uVar9 < (param_9 & 0xffff));
  }
  return;
}
