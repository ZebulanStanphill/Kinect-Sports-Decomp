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
extern void fn_8267C4F0();
extern void fn_8268CC30();
extern int fn_826D6290();
extern int fn_82759580();
extern int fn_8275A528();
extern int fn_82779470();
extern unsigned int lbl_831E7E64;

/* WARNING: Inlined function: __savegprlr_24 */

void fn_8275AB40(double param_1,byte *param_2,byte *param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  double dVar8;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [8];
  ulonglong uStack_70;
  ulonglong uStack_68;
  longlong lStack_60;
  
  bVar2 = *param_3;
  *param_2 = bVar2;
  if (bVar2 == 0) {
    uStack_80 = *(undefined4 *)(param_4 + 4);
    uStack_7c = *(undefined4 *)(param_3 + 4);
    puVar5 = (undefined4 *)fn_82779470(auStack_78,&uStack_7c,&uStack_80);
    *(undefined4 *)(param_2 + 4) = *puVar5;
  }
  else {
    if ((bVar2 & 0x10) == 0) {
      if ((bVar2 & 0x40) != 0) {
        fn_826D6290(param_2 + 8,param_3 + 8);
      }
    }
    else {
      iVar3 = *(int *)(param_3 + 4);
      iVar4 = *(int *)(param_4 + 4);
      if (*(void **)(param_2 + 4) != (void *)0x0) {
        fn_8267C4F0(*(void **)(param_2 + 4));
      }
      iVar6 = fn_8267B890(lbl_831E7E64,0x14);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = fn_8275A528(iVar6,*param_3,*(undefined2 *)(iVar3 + 10),param_3[1] & 1);
      }
      *(int *)(param_2 + 4) = iVar6;
      if ((iVar6 != 0) && (uVar7 = 0, *(short *)(iVar6 + 10) != 0)) {
        iVar6 = 0;
        dVar8 = 0.5;
        do {
          uStack_68 = (ulonglong)*(byte *)(iVar6 + *(int *)(iVar3 + 0xc));
          uStack_70 = (ulonglong)*(byte *)(iVar6 + *(int *)(iVar4 + 0xc));
          iVar1 = (int)((double)(float)((double)(float)((double)uStack_70 - (double)uStack_68) *
                                        param_1 + (double)uStack_68) + dVar8);
          lStack_60 = (longlong)iVar1;
          *(char *)(*(int *)(*(int *)(param_2 + 4) + 0xc) + iVar6) = (char)iVar1;
          uStack_7c = *(undefined4 *)(iVar6 + *(int *)(iVar4 + 0xc) + 4);
          uStack_80 = *(undefined4 *)(iVar6 + *(int *)(iVar3 + 0xc) + 4);
          iVar1 = *(int *)(*(int *)(param_2 + 4) + 0xc) + iVar6;
          puVar5 = (undefined4 *)fn_82779470(param_1,auStack_78,&uStack_80,&uStack_7c);
          uVar7 = uVar7 + 1;
          iVar6 = iVar6 + 8;
          *(undefined4 *)(iVar1 + 4) = *puVar5;
        } while (uVar7 < *(ushort *)(*(int *)(param_2 + 4) + 10));
      }
      *(float *)(*(int *)(param_2 + 4) + 0x10) =
           (float)((double)(float)((double)*(float *)(iVar4 + 0x10) -
                                  (double)*(float *)(iVar3 + 0x10)) * param_1 +
                  (double)*(float *)(iVar3 + 0x10));
      fn_82759580(param_2 + 8,0);
    }
    fn_8268CC30(param_2 + 0x10,param_3 + 0x10,(void *)(param_4 + 0x10),(float)param_1);
  }
  return;
}
