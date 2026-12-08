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

extern unsigned int DAT_00000008;
extern int _CountLeadingZeros();
extern int fn_82C067C8();
extern unsigned __int64 fn_82C07B48();
extern int fn_82C07C18();
extern int fn_82C105F0();
extern unsigned __int64 fn_82C10950();
extern long fn_82C10AD0();
extern unsigned __int64 fn_82C10B28();
extern int fn_82C12A00();
extern int fn_82C12B70();

/* WARNING: Inlined function: __savegprlr_25 */

int fn_82C08958(int *param_1,uint param_2,undefined4 param_3,int param_4,longlong param_5)

{
  void *pvVar1;
  int iVar3;
  ulonglong uVar2;
  undefined4 *puVar4;
  longlong lVar5;
  void *pvStack_90;
  char *pcStack_8c;
  uint uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  char *pcStack_7c;
  undefined1 auStack_70 [40];
  int iStack_48;
  
  pcStack_8c = "WMFDecodeX86";
  if ((((param_1 == (int *)0x0) || (param_4 <= -2)) || (param_4 >= 5)) ||
     (pvVar1 = (void *)*param_1, pvVar1 == (void *)0x0)) {
    return 4;
  }
  iVar3 = fn_82C10AD0(*(void **)((int)pvVar1 + 0x260),&DAT_00000008,0x18,&pvStack_90);
  if (iVar3 >= 0) {
    puVar4 = (undefined4 *)((int)pvStack_90 + -4);
    lVar5 = 6;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    iVar3 = fn_82C12B70(pvStack_90,*param_1,*(int *)((int)pvVar1 + 0x20c),auStack_70,
                        *(void **)((int)pvVar1 + 0x260));
    if (iVar3 >= 0) {
      uStack_88 = (uint)(param_5 != 0);
      iStack_84 = iStack_48 << 0xb;
      uStack_80 = 1;
      pcStack_7c = "wmv";
      uVar2 = fn_82C07B48(param_2);
      *(int *)((int)pvVar1 + 0x228) = (int)uVar2;
      if ((int)uVar2 == 0) {
        iVar3 = -0x7fafff46;
      }
      else {
        uVar2 = fn_82C10950(*(int *)((int)pvVar1 + 0x260),'\x01',(uint)&pcStack_8c);
        iVar3 = (int)uVar2;
        if ((iVar3 >= 0) &&
           (iVar3 = fn_82C105F0(*(void **)((int)pvVar1 + 0x260),1,-0x7d3f8a28,(int)pvVar1),
           iVar3 >= 0)) {
          *(undefined4 *)((int)pvVar1 + 0x27c) = 1;
          iVar3 = fn_82C105F0(*(void **)((int)pvVar1 + 0x260),2,-0x7d3f8a28,(int)pvVar1);
          if (iVar3 >= 0) {
            *(undefined4 *)((int)pvVar1 + 0x280) = 2;
            iVar3 = fn_82C105F0(*(void **)((int)pvVar1 + 0x260),3,-0x7d3f8a28,(int)pvVar1);
            if (iVar3 >= 0) {
              *(undefined4 *)((int)pvVar1 + 0x284) = 3;
              iVar3 = fn_82C105F0(*(void **)((int)pvVar1 + 0x260),5,-0x7d3f8a28,(int)pvVar1);
              if (iVar3 >= 0) {
                *(undefined4 *)((int)pvVar1 + 0x288) = 5;
                iVar3 = fn_82C067C8(pvVar1,(int)&uStack_80,(param_3 == 0),param_4,
                                    (int)auStack_70,(int)&uStack_88,(int)pvStack_90);
                if (iVar3 >= 0) goto LAB_82c08b84;
              }
            }
          }
        }
      }
    }
  }
  if (pvStack_90 != (void *)0x0) {
    fn_82C12A00(pvStack_90);
    if (*(void **)((int)pvVar1 + 0x224) == pvStack_90) {
      *(undefined4 *)((int)pvVar1 + 0x224) = 0;
    }
    fn_82C10B28((ulonglong)*(uint *)((int)pvVar1 + 0x260),8,&pvStack_90);
  }
LAB_82c08b84:
  iVar3 = fn_82C07C18(iVar3);
  return iVar3;
}
