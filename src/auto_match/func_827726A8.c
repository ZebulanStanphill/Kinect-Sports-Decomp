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

extern int fn_8267B890();
extern void fn_8267C498();
extern int fn_8269AC18();
extern int fn_8270D8E0();
extern int fn_8270E1B8();
extern void fn_8275EC20();
extern void fn_82771150();
extern int fn_82772578();
extern void fn_82783F98();
extern void fn_827842B8();
extern int fn_82784460();
extern unsigned int lbl_831E7E64;

/* WARNING: Inlined function: __savegprlr_25 */

undefined8 fn_827726A8(int param_1,float *param_2,char param_3,int param_4)

{
  bool bVar1;
  float *pfVar4;
  void *pvVar5;
  undefined8 uVar2;
  int iVar6;
  ulonglong uVar3;
  void *pvVar7;
  void *pvVar8;
  char cVar9;
  ulonglong uVar10;
  uint uVar11;
  longlong lVar12;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined1 auStack_50 [16];
  
  uVar10 = 0;
  if (((param_4 != 0) && ((*(byte *)(param_4 + 0x66) & 1) != 0)) &&
     (uVar10 = fn_8269AC18(0x3ff0000000000000,param_4), uVar10 != 0)) {
    fn_8270D8E0(uVar10);
  }
  fStack_60 = *(float *)(param_1 + 0x14);
  fStack_5c = *(float *)(param_1 + 0x18);
  fStack_58 = *(float *)(param_1 + 0x1c);
  fStack_54 = *(float *)(param_1 + 0x20);
  if ((*(byte *)(param_1 + 0x34) & 0x10) == 0) {
    (**(code **)(*(int *)(param_1 + 0x10) + 0x14))(param_1 + 0x10,&fStack_60);
  }
  if ((uVar10 & 0xffffffff) != 0) {
    pfVar4 = (float *)fn_8270E1B8(auStack_50,uVar10,&fStack_60);
    fStack_54 = pfVar4[3];
    fStack_58 = pfVar4[2];
    fStack_5c = pfVar4[1];
    fStack_60 = *pfVar4;
  }
  if (((fStack_58 < *param_2) || (*param_2 < fStack_60)) ||
     ((fStack_54 < param_2[1] || (bVar1 = true, param_2[1] < fStack_5c)))) {
    bVar1 = false;
  }
  pvVar5 = (void *)uVar10;
  if (bVar1) {
    if (param_3 == '\0') {
LAB_827727dc:
      if ((uVar10 & 0xffffffff) != 0) {
        fn_8267C498(pvVar5);
      }
      uVar2 = 1;
    }
    else {
      iVar6 = fn_8267B890(lbl_831E7E64,0x50);
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = fn_82772578();
      }
      lVar12 = uVar3 + 8;
      pvVar7 = (void *)lVar12;
      fn_82783F98(pvVar7,10.0);
      uVar11 = 0;
      if (*(int *)(param_1 + 200) != 0) {
        iVar6 = 0;
        do {
          pvVar8 = (void *)(iVar6 + *(int *)(param_1 + 0xc4));
          if (*(char *)((int)pvVar8 + 0x20) == '\0') {
            fn_82771150(pvVar8,pvVar7);
          }
          else {
            if ((uVar10 & 0xffffffff) != 0) {
              fn_8275EC20((int)pvVar7,uVar10);
            }
            cVar9 = fn_82784460((double)*param_2,(double)param_2[1],lVar12);
            if (cVar9 != '\0') {
              if ((uVar3 & 0xffffffff) != 0) {
                fn_8267C498((void *)uVar3);
              }
              goto LAB_827727dc;
            }
            fn_827842B8(pvVar7);
          }
          uVar11 = uVar11 + 1;
          iVar6 = iVar6 + 0x24;
        } while (uVar11 < *(uint *)(param_1 + 200));
      }
      if ((uVar10 & 0xffffffff) != 0) {
        fn_8275EC20((int)pvVar7,uVar10);
      }
      uVar2 = fn_82784460((double)*param_2,(double)param_2[1],lVar12);
      if ((uVar3 & 0xffffffff) != 0) {
        fn_8267C498((void *)uVar3);
      }
      if ((uVar10 & 0xffffffff) != 0) {
        fn_8267C498(pvVar5);
      }
    }
  }
  else {
    if ((uVar10 & 0xffffffff) != 0) {
      fn_8267C498(pvVar5);
    }
    uVar2 = 0;
  }
  return uVar2;
}
