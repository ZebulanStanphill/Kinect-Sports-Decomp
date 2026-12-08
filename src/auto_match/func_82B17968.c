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

extern int fn_82ABDD90();
extern int fn_82ABE250();
extern double fn_82B80EF8();
extern int fn_82B82D28();

/* WARNING: Inlined function: __savegprlr_24 */

undefined8
fn_82B17968(int param_1,uint *param_2,char param_3,undefined4 param_4,void *param_5,uint param_6,
           int param_7,int param_8)

{
  unsigned int stack0x00000034 = 0;
  unsigned int stack0x0000003c = 0;
  unsigned int stack0x00000044 = 0;
  unsigned int stack0x0000005c = 0;
  unsigned int stack0x00000064 = 0;
  unsigned int stack0x0000006c = 0;

  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char cVar7;
  uint *puVar6;
  undefined4 uVar8;
  undefined4 uVar9;
  double dVar10;
  double dVar11;
  void *pvStack00000034;
  uint uStack0000003c;
  int iStack00000044;
  undefined4 in_stack_00000054;
  void *in_stack_0000005c;
  uint in_stack_00000064;
  int in_stack_0000006c;
  undefined4 *in_stack_00000074;
  
  dVar11 = 0.0;
  uVar8 = in_stack_00000054;
  uVar4 = param_4;
  pvStack00000034 = param_5;
  uStack0000003c = param_6;
  iStack00000044 = param_7;
  do {
    uVar5 = uStack0000003c;
    pvVar1 = pvStack00000034;
    iVar3 = iStack00000044;
    if ((in_stack_0000005c != (void *)param_2[0xc]) &&
       (uVar9 = uVar4, in_stack_0000005c != (void *)param_2[0xd])) goto LAB_82b17a44;
    pvStack00000034 = in_stack_0000005c;
    uStack0000003c = in_stack_00000064;
    iStack00000044 = in_stack_0000006c;
    uVar9 = uVar8;
    uVar8 = uVar4;
    in_stack_0000005c = pvVar1;
    in_stack_00000064 = uVar5;
    in_stack_0000006c = iVar3;
    while( true ) {
      if (param_8 == 0xf) {
        param_8 = 0x10;
      }
      else if (param_8 == 0x10) {
        param_8 = 0xf;
      }
      else if (param_8 == 0x11) {
        param_8 = 0x12;
      }
      else if (param_8 == 0x12) {
        param_8 = 0x11;
      }
LAB_82b17a44:
      if (((*(uint *)((int)in_stack_0000005c + 8) & 0x3f80) != 16000) ||
         (dVar10 = fn_82B80EF8(in_stack_0000005c,in_stack_00000064,in_stack_0000006c),
         dVar10 != dVar11)) goto LAB_82b17b8c;
      if (iStack00000044 != 4) break;
      iStack00000044 = 0;
    }
    if (iStack00000044 == 2) {
      if (((*(ushort *)((int)pvStack00000034 + 0xe) >> ((uStack0000003c & 0xf) << 2)) >> 1 & 1) == 0
         ) break;
      iStack00000044 = 0;
    }
    if (iStack00000044 != 0) break;
    if (param_8 == 0x10) {
LAB_82b17ad4:
      uVar5 = *(uint *)((int)pvStack00000034 + 8) >> 7 & 0x7f;
      if (uVar5 == 5) {
        param_8 = 0x13;
      }
      else if (uVar5 == 6) {
        param_8 = 0x10;
      }
      else if (uVar5 == 7) {
        param_8 = 0x12;
      }
      else {
        if (uVar5 != 8) break;
        param_8 = 0x14;
      }
      uVar8 = *(undefined4 *)((int)pvStack00000034 + 0x30);
      uVar4 = *(undefined4 *)((int)pvStack00000034 + 0x2c);
      fn_82B82D28(uVar8,uStack0000003c,&stack0x0000005c,&stack0x00000064,&stack0x0000006c,0,0,0);
      fn_82B82D28(uVar4,uStack0000003c,&stack0x00000034,&stack0x0000003c,&stack0x00000044,0,0,0);
    }
    else {
      if (param_8 != 0x13) {
        if (param_8 == 0x14) goto LAB_82b17ad4;
        break;
      }
      param_8 = 0x14;
      param_3 = param_3 == '\0';
      uVar4 = uVar9;
    }
  } while( true );
LAB_82b17b8c:
  pvVar1 = in_stack_0000005c;
  if ((pvStack00000034 != (void *)param_2[0xc]) && (pvStack00000034 != (void *)param_2[0xd])) {
    return 1;
  }
  if (iStack00000044 != 0) {
    return 2;
  }
  if (param_3 == '\0') {
    if (param_8 == 0xf) {
      param_8 = 0x12;
    }
    else if (param_8 == 0x10) {
      param_8 = 0x11;
    }
    else if (param_8 == 0x11) {
      param_8 = 0x10;
    }
    else if (param_8 == 0x12) {
      param_8 = 0xf;
    }
    else if (param_8 == 0x13) {
      param_8 = 0x14;
    }
    else if (param_8 == 0x14) {
      param_8 = 0x13;
    }
  }
  if (param_8 == 0xf) {
LAB_82b17c74:
    cVar7 = '\x01';
    if (dVar11 < *(double *)(param_2 + 10)) goto LAB_82b17c8c;
  }
  else {
    if (param_8 != 0x10) {
      if (param_8 == 0x11) goto LAB_82b17c74;
      if (param_8 != 0x12) {
        if (param_8 == 0x13) {
          cVar7 = param_3 == '\0';
        }
        else {
          cVar7 = '\x01';
          if (param_8 == 0x14) {
            cVar7 = param_3;
          }
        }
        goto LAB_82b17c8c;
      }
    }
    cVar7 = '\x01';
    if (*(double *)(param_2 + 10) < dVar11) goto LAB_82b17c8c;
  }
  cVar7 = '\0';
LAB_82b17c8c:
  if (cVar7 == '\0') {
    return 2;
  }
  uVar5 = *(uint *)((int)in_stack_0000005c + 8) >> 7 & 0x7f;
  if (uVar5 == 0x7d) {
    dVar11 = fn_82B80EF8(in_stack_0000005c,in_stack_00000064,in_stack_0000006c);
    if ((0xe < param_8) && ((param_8 < 0x11 || (param_8 == 0x14)))) {
      *param_2 = *param_2 & 0xbfffffff;
    }
    *param_2 = *param_2 | 0x40;
    if (dVar11 < *(double *)(param_2 + 6)) {
      *(double *)(param_2 + 6) = dVar11;
    }
    if (*(double *)(param_2 + 8) < dVar11) {
      *(double *)(param_2 + 8) = dVar11;
    }
    puVar2 = (undefined4 *)fn_82ABE250(param_1,0x20,0x27);
    *(double *)(puVar2 + 4) = dVar11;
    *puVar2 = 1;
    puVar2[1] = param_4;
    puVar2[2] = uVar8;
  }
  else {
    if (uVar5 != 0x7c) {
      return 2;
    }
    uVar5 = *(uint *)((int)in_stack_0000005c + 8);
    iVar3 = fn_82ABDD90(param_1,uVar5 >> 7 & 0x7f,uVar5 >> 0x13 & 7,uVar5 >> 0xe & 7);
    puVar6 = (uint *)((*(uint *)((int)pvVar1 + iVar3 + -8) & 0x7fff) * 0x28 +
                     *(int *)(param_1 + 0xc));
    if ((*puVar6 & 0x80000) == 0) {
      if ((*(ushort *)((int)pvVar1 + 0xe) >> ((in_stack_00000064 & 0xf) << 2) & 4) == 0) {
        return 2;
      }
      if ((*puVar6 & 0x1fff8) != 8) {
        return 2;
      }
      if (puVar6[9] != 0) {
        return 2;
      }
      if ((*param_2 & 0x800) != 0) {
        return 2;
      }
      param_2[0xe] = (uint)pvVar1;
      *param_2 = *param_2 | 0x800;
      puVar2 = (undefined4 *)fn_82ABE250(param_1,0x20,0x27);
      uVar4 = 3;
    }
    else {
      if ((puVar6[1] & 0x70) != 0x10) {
        return 2;
      }
      if ((*param_2 & 0x400) != 0) {
        return 2;
      }
      param_2[0xe] = (uint)pvVar1;
      *param_2 = *param_2 | 0x400;
      puVar2 = (undefined4 *)fn_82ABE250(param_1,0x20,0x27);
      uVar4 = 2;
    }
    *puVar2 = uVar4;
    puVar2[2] = uVar8;
    puVar2[1] = param_4;
    puVar2[4] = in_stack_0000005c;
  }
  puVar2[6] = *in_stack_00000074;
  *in_stack_00000074 = puVar2;
  return 3;
}
