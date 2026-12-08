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

extern int fn_82FF2510();
extern float fn_82FFFC20();
extern int fn_83006E68();
extern float fn_830177C8();
extern int fn_8302AF48();
extern int fn_8302AFF8();
extern int fn_8302B0A8();
extern int fn_8302B158();
extern int fn_83035AC8();
extern unsigned int lbl_832642FC;

/* WARNING: Inlined function: __savegprlr_22 */

undefined8
fn_83003AB8(void *param_1,float *param_2,ulonglong param_3,undefined8 param_4,ulonglong param_5,
           ulonglong param_6,float *param_7,ulonglong param_8)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  ulonglong uVar7;
  undefined4 *puVar8;
  double dVar9;
  float fVar10;
  ulonglong uStack_70;
  
  uVar7 = param_3;
  if (((*(byte *)((int)param_1 + 0x3d) & 4) != 0) && (*(int *)((int)param_1 + 0x20) != 0)) {
    iVar2 = fn_83006E68(param_1);
    if (iVar2 == 0) {
      if ((param_3 & 1) != 0) {
        *param_2 = *(float *)(*(int *)((int)param_1 + 0x20) + 4) + *param_2;
      }
      if ((param_3 & 2) != 0) {
        param_2[2] = *(float *)(*(int *)((int)param_1 + 0x20) + 0xc) + param_2[2];
      }
      if ((param_3 & 4) != 0) {
        param_2[3] = *(float *)(*(int *)((int)param_1 + 0x20) + 0x10) + param_2[3];
      }
      if ((param_3 & 8) != 0) goto LAB_83003c3c;
    }
    else {
      if ((param_3 & 1) != 0) {
        iVar3 = fn_8302AF48(iVar2);
        if (iVar3 == 1) {
          uVar7 = param_3 & 0xfffffffe;
        }
        *param_2 = *(float *)(*(int *)((int)param_1 + 0x20) + 4) + *param_2;
      }
      if ((uVar7 & 2) != 0) {
        iVar3 = fn_8302AFF8(iVar2);
        if (iVar3 == 1) {
          uVar7 = uVar7 & 0xfffffffd;
        }
        param_2[2] = *(float *)(*(int *)((int)param_1 + 0x20) + 0xc) + param_2[2];
      }
      if ((uVar7 & 4) != 0) {
        iVar3 = fn_8302B0A8(iVar2);
        if (iVar3 == 1) {
          uVar7 = uVar7 & 0xfffffffb;
        }
        param_2[3] = *(float *)(*(int *)((int)param_1 + 0x20) + 0x10) + param_2[3];
      }
      if ((uVar7 & 8) != 0) {
        iVar2 = fn_8302B158(iVar2);
        if (iVar2 == 1) {
          uVar7 = uVar7 & 0xfffffff7;
        }
LAB_83003c3c:
        param_2[1] = *(float *)(*(int *)((int)param_1 + 0x20) + 8) + param_2[1];
      }
    }
  }
  dVar9 = 0.10000000149011612;
  uVar4 = (uint)param_5;
  if ((uVar7 & 1) != 0) {
    uStack_70 = (ulonglong)*(short *)((int)param_1 + 0x2c);
    *param_2 = (float)((double)(longlong)uStack_70 * 0.10000000149011612 + (double)*param_2);
    if ((*(uint *)((int)param_1 + 0x40) & 1) != 0) {
      fVar10 = fn_830177C8(lbl_832642FC,(uint)param_1,0,uVar4);
      *param_2 = fVar10 + *param_2;
    }
  }
  if ((uVar7 & 2) != 0) {
    uStack_70 = (ulonglong)*(short *)((int)param_1 + 0x30);
    param_2[2] = (float)(longlong)uStack_70 + param_2[2];
    if ((*(uint *)((int)param_1 + 0x40) >> 2 & 1) != 0) {
      fVar10 = fn_830177C8(lbl_832642FC,(uint)param_1,2,uVar4);
      param_2[2] = fVar10 + param_2[2];
    }
  }
  if ((uVar7 & 4) != 0) {
    uStack_70 = (ulonglong)*(byte *)((int)param_1 + 0x3c);
    param_2[3] = (float)uStack_70 + param_2[3];
    if ((*(uint *)((int)param_1 + 0x40) >> 3 & 1) != 0) {
      fVar10 = fn_830177C8(lbl_832642FC,(uint)param_1,3,uVar4);
      param_2[3] = fVar10 + param_2[3];
    }
  }
  if ((uVar7 & 8) != 0) {
    uStack_70 = (ulonglong)*(short *)((int)param_1 + 0x2e);
    param_2[1] = (float)((double)(longlong)uStack_70 * dVar9 + (double)param_2[1]);
    if ((*(uint *)((int)param_1 + 0x40) >> 1 & 1) != 0) {
      fVar10 = fn_830177C8(lbl_832642FC,(uint)param_1,1,uVar4);
      param_2[1] = fVar10 + param_2[1];
    }
  }
  if (*(int *)((int)param_1 + 0x24) != 0) {
    *param_2 = *(float *)(*(int *)((int)param_1 + 0x24) + 0x28) + *param_2;
    param_2[1] = *(float *)(*(int *)((int)param_1 + 0x24) + 0x2c) + param_2[1];
    param_2[3] = *(float *)(*(int *)((int)param_1 + 0x24) + 0x30) + param_2[3];
    param_2[2] = *(float *)(*(int *)((int)param_1 + 0x24) + 0x34) + param_2[2];
    if (*(char *)(*(int *)((int)param_1 + 0x24) + 0x3c) != -1) {
      uStack_70 = CONCAT44(param_1,(int)uStack_70) & 0xffffffff3fffffff | 0x80000000;
      fn_82FF2510((double)*(byte *)(*(int *)((int)param_1 + 0x24) + 0x3c),param_4,uStack_70);
    }
  }
  puVar8 = *(undefined4 **)((int)param_1 + 0x54);
  if (puVar8 != (undefined4 *)0x0) {
    for (puVar5 = (uint *)*puVar8;
        (puVar5 != (uint *)puVar8[1] && ((ulonglong)*puVar5 != (param_5 & 0xffffffff)));
        puVar5 = puVar5 + 2) {
    }
    piVar6 = (int *)(-(uint)((uint *)puVar8[1] != puVar5) & (uint)(puVar5 + 1));
    if (piVar6 != (int *)0x0) {
      iVar2 = *piVar6;
      *param_2 = *(float *)(iVar2 + 0x28) + *param_2;
      param_2[1] = *(float *)(iVar2 + 0x2c) + param_2[1];
      param_2[3] = *(float *)(iVar2 + 0x30) + param_2[3];
      param_2[2] = *(float *)(iVar2 + 0x34) + param_2[2];
      if (*(byte *)(iVar2 + 0x3c) != 0xff) {
        uStack_70 = CONCAT44(param_1,(int)uStack_70) & 0xffffffff3fffffff;
        fn_82FF2510((double)*(byte *)(iVar2 + 0x3c),param_4,uStack_70);
      }
    }
  }
  if (((param_6 & 0xff) != 0) && (*(int *)((int)param_1 + 0x68) != 0)) {
    fVar10 = fn_82FFFC20((void *)(*(int *)((int)param_1 + 0x68) + 0xc));
    param_7[1] = fVar10 + param_7[1];
    fVar10 = fn_82FFFC20((void *)(*(int *)((int)param_1 + 0x68) + 0x14));
    param_7[2] = fVar10 + param_7[2];
    fVar10 = fn_82FFFC20((void *)(*(int *)((int)param_1 + 0x68) + 0x1c));
    param_7[3] = fVar10 + param_7[3];
    fVar10 = fn_82FFFC20((void *)(*(int *)((int)param_1 + 0x68) + 4));
    *param_7 = fVar10 + *param_7;
  }
  if (((param_8 & 0xff) == 0) || (*(int *)((int)param_1 + 0x14) == 0)) {
    piVar6 = *(int **)((int)param_1 + 0x10);
    if (piVar6 == (int *)0x0) goto LAB_83004064;
  }
  else {
    piVar6 = *(int **)((int)param_1 + 0x10);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x9c))(piVar6,param_2,param_3,param_4,param_5,param_6,param_7,0);
    }
    piVar6 = *(int **)((int)param_1 + 0x14);
    param_8 = 0;
  }
  (**(code **)(*piVar6 + 0x9c))(piVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
LAB_83004064:
  puVar8 = *(undefined4 **)((int)param_1 + 0x78);
  if (puVar8 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)puVar8[1];
    for (puVar8 = (undefined4 *)*puVar8; puVar8 != puVar1; puVar8 = puVar8 + 1) {
      fn_83035AC8((void *)*puVar8,param_1,param_2,(uint)param_3,(void *)param_4,uVar4);
    }
  }
  return 1;
}
