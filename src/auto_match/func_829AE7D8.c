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

extern unsigned int DAT_820523ec;
extern unsigned int DAT_82052410;
extern int d3dx_inflate();
extern void fn_829AB0F0();
extern void fn_829AB2C8();
extern void fn_829B0D78();
extern void fn_829B5120();
extern void fn_829B9120();
extern void fn_829B9380();
extern int fn_829B98E0();
extern unsigned int fn_829B9AF0();
extern int fn_829B9B60();
extern int fn_829BA710();
extern unsigned int lbl_820523D0;
extern int png_crc_read();
extern int png_read_data();
extern int png_read_filter_row();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_829AE7D8(ulonglong param_1,uint param_2,uint param_3)

{
  byte bVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  longlong lVar6;
  byte *pbVar7;
  longlong lVar8;
  undefined1 auStack_50 [16];
  
  pvVar2 = (void *)param_1;
  if ((*(uint *)((int)pvVar2 + 0x55c) & 0x40) == 0) {
    fn_829B98E0();
  }
  if ((*(char *)((int)pvVar2 + 0x613) != '\0') && ((*(uint *)((int)pvVar2 + 0x560) & 2) != 0)) {
    bVar1 = *(byte *)((int)pvVar2 + 0x614);
    if (bVar1 == 0) {
      uVar3 = param_3;
      if ((*(uint *)((int)pvVar2 + 0x5d4) & 7) != 0) {
joined_r0x829aea90:
        if (uVar3 == 0) goto LAB_829aeaa4;
        iVar4 = 0xff;
LAB_829aea98:
        fn_829B9120((int)pvVar2,param_3,iVar4);
LAB_829aeaa4:
        fn_829BA710(param_1);
        return;
      }
    }
    else if (bVar1 == 1) {
      if (((*(uint *)((int)pvVar2 + 0x5d4) & 7) != 0) || (*(uint *)((int)pvVar2 + 0x5b8) < 5)) {
        if (param_3 == 0) goto LAB_829aeaa4;
        iVar4 = 0xf;
        goto LAB_829aea98;
      }
    }
    else if (bVar1 < 3) {
      if ((*(uint *)((int)pvVar2 + 0x5d4) & 7) != 4) {
        if (param_3 == 0) goto LAB_829aeaa4;
        uVar3 = *(uint *)((int)pvVar2 + 0x5d4) & 4;
        goto joined_r0x829aea90;
      }
    }
    else if (bVar1 == 3) {
      if (((*(uint *)((int)pvVar2 + 0x5d4) & 3) != 0) || (*(uint *)((int)pvVar2 + 0x5b8) < 3)) {
        if (param_3 == 0) goto LAB_829aeaa4;
        iVar4 = 0x33;
        goto LAB_829aea98;
      }
    }
    else if (bVar1 < 5) {
      if ((*(uint *)((int)pvVar2 + 0x5d4) & 3) != 2) {
        if (param_3 == 0) goto LAB_829aeaa4;
        uVar3 = *(uint *)((int)pvVar2 + 0x5d4) & 2;
        goto joined_r0x829aea90;
      }
    }
    else if (bVar1 == 5) {
      if (((*(uint *)((int)pvVar2 + 0x5d4) & 1) != 0) || (*(uint *)((int)pvVar2 + 0x5b8) < 2)) {
        if (param_3 == 0) goto LAB_829aeaa4;
        iVar4 = 0x55;
        goto LAB_829aea98;
      }
    }
    else if ((bVar1 < 7) && ((*(uint *)((int)pvVar2 + 0x5d4) & 1) == 0)) goto LAB_829aeaa4;
  }
  if ((*(uint *)((int)pvVar2 + 0x558) & 4) == 0) {
    fn_829AB0F0(pvVar2,"Invalid attempt to read row data");
  }
  *(undefined4 *)((int)pvVar2 + 0x574) = *(undefined4 *)((int)pvVar2 + 0x5cc);
  *(undefined4 *)((int)pvVar2 + 0x570) = *(undefined4 *)((int)pvVar2 + 0x5dc);
  do {
    if (*(int *)((int)pvVar2 + 0x568) == 0) {
      if (*(int *)((int)pvVar2 + 0x5fc) == 0) {
        do {
          fn_829B9B60((int)pvVar2,0);
          png_read_data(param_1,auStack_50,4);
          uVar3 = fn_829B9AF0(param_1,auStack_50);
          *(uint *)((int)pvVar2 + 0x5fc) = uVar3;
          fn_829AB2C8((int)pvVar2);
          png_crc_read(param_1,param_1 + 0x60c,4);
          pbVar7 = &DAT_82052410;
          lVar8 = param_1 + 0x60c;
          do {
            lVar6 = (ulonglong)*(byte *)lVar8 - (ulonglong)*pbVar7;
            if (lVar6 != 0) break;
            lVar8 = lVar8 + 1;
            pbVar7 = pbVar7 + 1;
          } while ((int)lVar8 != (int)pvVar2 + 0x610);
          if ((int)lVar6 != 0) {
            fn_829AB0F0(pvVar2,"Not enough image data");
          }
        } while (*(int *)((int)pvVar2 + 0x5fc) == 0);
      }
      *(uint *)((int)pvVar2 + 0x568) = *(uint *)((int)pvVar2 + 0x5a0);
      *(undefined4 *)((int)pvVar2 + 0x564) = *(undefined4 *)((int)pvVar2 + 0x59c);
      if (*(uint *)((int)pvVar2 + 0x5fc) < *(uint *)((int)pvVar2 + 0x5a0)) {
        *(uint *)((int)pvVar2 + 0x568) = *(uint *)((int)pvVar2 + 0x5fc);
      }
      png_crc_read(param_1,*(undefined4 *)((int)pvVar2 + 0x59c),*(undefined4 *)((int)pvVar2 + 0x568)
                  );
      *(int *)((int)pvVar2 + 0x5fc) = *(int *)((int)pvVar2 + 0x5fc) - *(int *)((int)pvVar2 + 0x568);
    }
    iVar4 = d3dx_inflate(param_1 + 0x564,1);
    if (iVar4 == 1) {
      if (((*(int *)((int)pvVar2 + 0x574) != 0) || (*(int *)((int)pvVar2 + 0x568) != 0)) ||
         (*(int *)((int)pvVar2 + 0x5fc) != 0)) {
        fn_829AB0F0(pvVar2,"Extra compressed data");
      }
      *(uint *)((int)pvVar2 + 0x558) = *(uint *)((int)pvVar2 + 0x558) | 8;
      *(uint *)((int)pvVar2 + 0x55c) = *(uint *)((int)pvVar2 + 0x55c) | 0x20;
      break;
    }
    if (iVar4 != 0) {
      pcVar5 = *(char **)((int)pvVar2 + 0x57c);
      if (pcVar5 == (char *)0x0) {
        pcVar5 = "Decompression error";
      }
      fn_829AB0F0(pvVar2,pcVar5);
    }
  } while (*(int *)((int)pvVar2 + 0x574) != 0);
  *(byte *)((int)pvVar2 + 0x5fb) = *(byte *)((int)pvVar2 + 0x619);
  *(int *)((int)pvVar2 + 0x5f0) = *(int *)((int)pvVar2 + 0x5d0);
  *(undefined1 *)((int)pvVar2 + 0x5fa) = *(undefined1 *)((int)pvVar2 + 0x61a);
  *(undefined1 *)((int)pvVar2 + 0x5f9) = *(undefined1 *)((int)pvVar2 + 0x617);
  *(undefined1 *)((int)pvVar2 + 0x5f8) = *(undefined1 *)((int)pvVar2 + 0x616);
  *(int *)((int)pvVar2 + 0x5f4) =
       (int)(((longlong)(int)(uint)*(byte *)((int)pvVar2 + 0x619) *
              (longlong)*(int *)((int)pvVar2 + 0x5d0) + 7U & 0xffffffff) >> 3);
  png_read_filter_row(param_1,param_1 + 0x5f0,*(undefined1 **)((int)pvVar2 + 0x5dc) + 1,
                      (ulonglong)*(uint *)((int)pvVar2 + 0x5d8) + 1,
                      **(undefined1 **)((int)pvVar2 + 0x5dc));
  fn_829B5120(param_1,(ulonglong)*(uint *)((int)pvVar2 + 0x5d8),
              (ulonglong)*(uint *)((int)pvVar2 + 0x5dc),
              (ulonglong)*(uint *)((int)pvVar2 + 0x5c8) + 1);
  if (*(int *)((int)pvVar2 + 0x560) != 0) {
    fn_829B0D78(pvVar2);
  }
  if ((*(char *)((int)pvVar2 + 0x613) == '\0') || ((*(uint *)((int)pvVar2 + 0x560) & 2) == 0)) {
    if (param_2 != 0) {
      fn_829B9120((int)pvVar2,param_2,0xff);
    }
    if (param_3 == 0) goto LAB_829aec2c;
    iVar4 = 0xff;
  }
  else {
    if (*(byte *)((int)pvVar2 + 0x614) < 6) {
      fn_829B9380((int)(param_1 + 0x5f0),*(int *)((int)pvVar2 + 0x5dc) + 1,
                  (uint)*(byte *)((int)pvVar2 + 0x614),*(uint *)((int)pvVar2 + 0x560));
    }
    if (param_3 != 0) {
      fn_829B9120((int)pvVar2,param_3,
                  *(int *)(&DAT_820523ec + (uint)*(byte *)((int)pvVar2 + 0x614) * 4));
    }
    if (param_2 == 0) goto LAB_829aec2c;
    iVar4 = *(int *)(&lbl_820523D0 + (uint)*(byte *)((int)pvVar2 + 0x614) * 4);
    param_3 = param_2;
  }
  fn_829B9120((int)pvVar2,param_3,iVar4);
LAB_829aec2c:
  fn_829BA710(param_1);
  if (*(code **)((int)pvVar2 + 0x66c) != (code *)0x0) {
    (**(code **)((int)pvVar2 + 0x66c))
              (param_1,*(undefined4 *)((int)pvVar2 + 0x5d4),*(undefined1 *)((int)pvVar2 + 0x614));
  }
  return;
}
