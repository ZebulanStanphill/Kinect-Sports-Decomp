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

extern int XeCryptSha();
extern void fn_82A2B900();
extern unsigned int fn_82A2C990();
extern int fn_82A2CE70();
extern void fn_82A2D260();
extern unsigned int fn_82A2D890();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_22 */

uint fn_82A2D960(void *param_1,ulonglong param_2,uint param_3,byte *param_4,undefined4 *param_5,
                undefined4 *param_6)

{
  byte bVar1;
  byte bVar2;
  uint uVar4;
  longlong lVar3;
  byte *pbVar5;
  byte *pbVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uStack_80;
  uint *apuStack_7c [3];
  byte abStack_70 [24];
  
  uVar4 = fn_82A2D890((int)param_1,&uStack_80,apuStack_7c);
  if (-1 < (int)uVar4) {
    if ((param_3 == 0) || (3 < param_3)) {
      uVar7 = 0;
    }
    else {
      uVar7 = (ulonglong)(*(uint *)(param_4 + 0x14) >> 0x1e) & 1;
      uVar4 = *(uint *)("LNI_DET_MEDIA" + param_3 * 4 + 0xb);
      trapWord(6,(ulonglong)uVar4,0);
      param_2 = (longlong)(int)((param_2 & 0xffffffff) / (ulonglong)uVar4) * (longlong)(int)uVar4;
    }
    if (param_3 == 0) {
      lVar3 = *(uint *)((int)param_1 + 0xac) + param_2;
    }
    else {
      uVar4 = fn_82A2C990(param_1,(uint)param_2,param_3 - 1);
      lVar3 = (longlong)(int)uVar4;
    }
    lVar8 = ((ulonglong)uStack_80 & 0xfffff) * 0x1000 + (ulonglong)*(uint *)((int)param_1 + 0x34);
    uVar4 = fn_82A2CE70(param_1,lVar8,0x1000,
                        ((lVar3 + uVar7) * 0x1000 & 0xffffffff000) +
                        *(longlong *)((int)param_1 + 0x20));
    if ((int)uVar4 < 0) {
      fn_82A2D260((int)param_1,uVar4);
    }
    else {
      if (param_4 != (byte *)0x0) {
        XeCryptSha(lVar8,0x1000,0,0,0,0,abStack_70,0x14);
        pbVar6 = abStack_70;
        pbVar5 = param_4 + 0x14;
        do {
          bVar1 = *param_4;
          bVar2 = *pbVar6;
          if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
          param_4 = param_4 + 1;
          pbVar6 = pbVar6 + 1;
        } while (param_4 != pbVar5);
        if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) != 0) {
          fn_82A2D260((int)param_1,-0x3fffffce);
          return 0xc0000032;
        }
      }
      *param_5 = (int)lVar8;
      *param_6 = apuStack_7c[0];
      fn_82A2B900(param_1,uStack_80,1);
      *apuStack_7c[0] = (uint)param_2;
      uVar4 = 0;
      *(byte *)((int)apuStack_7c[0] + 7) =
           (byte)(uVar7 << 5) | 0x80 | *(byte *)((int)apuStack_7c[0] + 7) & 0xdc | (byte)param_3 & 3
      ;
      *(undefined1 *)(apuStack_7c[0] + 1) = 1;
    }
  }
  return uVar4;
}
