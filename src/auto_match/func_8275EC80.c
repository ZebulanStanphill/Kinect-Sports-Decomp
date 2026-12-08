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

extern int ABS();
extern int fn_8267B890();
extern void fn_8267C498();
extern int fn_82685B28();
extern int fn_82685EC0();
extern double fn_8268D0C8();
extern __int64 fn_82693410();
extern int fn_8269AC18();
extern void fn_826EB6B8();
extern int fn_826ED8F0();
extern int fn_826EE248();
extern void fn_8275CE20();

/* WARNING: Inlined function: __savegprlr_19 */

void fn_8275EC80(int *param_1,int *param_2,uchar param_3,int param_4)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  int iVar7;
  longlong lVar5;
  int iVar8;
  void *pvVar9;
  longlong lVar6;
  char cVar10;
  uchar uVar11;
  uint uVar12;
  ulonglong uVar13;
  bool bVar14;
  double dVar15;
  double dVar16;
  byte bStack_e0;
  char cStack_df;
  undefined1 uStack_de;
  
  piVar2 = (int *)*param_2;
  iVar8 = *piVar2;
  iVar3 = *(int *)(piVar2[6] + 0x14);
  if (((*(uint *)(iVar8 + 0x14) & 0x10) == 0) ||
     (bVar14 = true, (*(uint *)(iVar8 + 0x1c) & 0x100) == 0)) {
    bVar14 = false;
  }
  if (((!bVar14) ||
      ((((*(uint *)(iVar8 + 0x1c) >> 9 & 1) == 0 && ((*(byte *)(param_1 + 9) & 1) != 0)) ||
       (param_3 != '\0')))) || (cVar10 = '\x01', piVar2[0x13] != 0)) {
    cVar10 = '\0';
  }
  uVar13 = 0;
  if ((((*(byte *)(param_1 + 9) & 0x80) != 0) && (param_4 != 0)) &&
     ((*(byte *)(param_4 + 0x66) & 1) != 0)) {
    uVar13 = fn_8269AC18((double)(*(float *)(iVar8 + 0x10) * (float)piVar2[9]),param_4);
  }
  iVar7 = param_1[8];
  if (((iVar7 == 0) || ((uVar13 & 0xffffffff) != 0)) || (cVar10 != *(char *)(iVar7 + 0x15))) {
    dVar15 = fn_8268D0C8(param_2 + 3);
    if ((9.999999974752427e-07 <= ABS(dVar15)) &&
       (((bVar14 = 1.0 <= ABS((float)param_2[0x10]), 0.001 <= ABS((float)param_2[0xf]) || (bVar14))
        || (*(int *)(*param_2 + 0x4c) != 0)))) {
      fVar1 = (float)((double)*(float *)(*param_2 + 0x24) * dVar15);
      dVar15 = (double)fVar1;
      if ((uVar13 & 0xffffffff) == 0) {
        if (cVar10 == '\0') {
          cStack_df = (char)((((ulonglong)((uint)fVar1 >> 0x17) & 0xff) - 0x40 & 0xffffffff) >> 1);
        }
        else {
          cStack_df = (char)((uint)((float)(dVar15 * 0.8410000205039978) *
                                   (float)(dVar15 * 0.8410000205039978)) >> 0x17) + -0x40;
        }
        uVar12 = 3;
        uVar11 = '\0';
        uStack_de = (undefined1)
                    ((((ulonglong)(*(uint *)(iVar8 + 0x10) >> 0x17) & 0xff) - 0x40 & 0xffffffff) >>
                    1);
        bStack_e0 = (byte)(((ulonglong)(*(uint *)(iVar8 + 0x14) >> 4) & 2 | (ulonglong)bVar14) << 1)
                    | 1U - (cVar10 == '\0');
      }
      else {
        fn_8275CE20((void *)uVar13,&bStack_e0,0.0,param_3);
        uVar12 = 0x54;
        uVar11 = '\x01';
      }
      iVar7 = fn_82685B28(iVar3,param_1,param_4,uVar11,&bStack_e0,uVar12);
      if (iVar7 == 0) {
        plVar4 = *(longlong **)(*param_2 + 0x48);
        lVar5 = fn_82693410();
        dVar16 = (double)(float)(20.0 / dVar15);
        *(int *)(*(int *)(*param_2 + 0x48) + 8) = *(int *)(*(int *)(*param_2 + 0x48) + 8) + 1;
        dVar15 = (double)((float)((double)*(float *)(iVar8 + 0x10) * dVar16) * 0.75);
        iVar8 = fn_8267B890(*(void **)(iVar3 + 8),0x70);
        if (iVar8 == 0) {
          pvVar9 = (void *)0x0;
        }
        else {
          pvVar9 = (void *)fn_826EE248(dVar16,dVar15);
        }
        *(bool *)((int)pvVar9 + 0x17) = bVar14;
        (**(code **)(*param_1 + 0x10))(dVar15,param_1,pvVar9);
        lVar6 = fn_82693410();
        *plVar4 = (lVar6 - lVar5) + *plVar4;
        fn_826EB6B8(pvVar9,uVar11,&bStack_e0,uVar12,param_4);
        fn_826ED8F0(pvVar9,param_2,uVar13 != 0);
        fn_82685EC0(iVar3,param_1,pvVar9);
      }
      else {
        *(undefined1 *)(iVar7 + 0x19) = 1;
        fn_826ED8F0(iVar7,param_2,uVar13 != 0);
        *(undefined1 *)(iVar7 + 0x19) = 0;
      }
    }
    if ((uVar13 & 0xffffffff) != 0) {
      fn_8267C498((void *)uVar13);
    }
  }
  else {
    fn_826ED8F0(iVar7,param_2,0);
  }
  return;
}
