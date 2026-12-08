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

extern int CONCAT13();
extern unsigned int fn_82FA5060();
extern int fn_82FE7428();
extern unsigned int fn_82FE89F8();
extern int fn_82FFA6E8();
extern unsigned int lbl_831BC768;
extern unsigned int lbl_832642F0;

/* WARNING: Inlined function: __savegprlr_22 */

int fn_82FE9CE0(int param_1,int param_2,void *param_3,undefined4 *param_4,ulonglong param_5,
               int param_6,uint param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  ulonglong uVar5;
  uint *puVar6;
  undefined4 uStack_68;
  
  if ((param_4 == (undefined4 *)0x0) || ((param_5 & 0xffffffff) == 0)) {
    iVar3 = 0x1f;
  }
  else {
    uVar1 = fn_82FE89F8(param_3);
    if ((param_5 & 0xffffffff) == 1) {
      uVar2 = fn_82FE89F8((void *)*param_4);
      uStack_68 = CONCAT13(param_1 == 0,(*((unsigned char *)(&(uStack_68)) + 1)));
      iVar3 = fn_82FFA6E8(lbl_832642F0,CONCAT44(4,param_6),(ulonglong)param_7 << 0x20,
                          CONCAT44(param_2,uVar1),CONCAT44(uStack_68,1),(longlong)(int)uVar2 << 0x20
                         );
    }
    else {
      puVar4 = (uint *)fn_82FA5060(lbl_831BC768,(uint)((param_5 & 0xffffffff) << 2));
      if (puVar4 == (uint *)0x0) {
        iVar3 = 0x34;
      }
      else {
        if ((param_5 & 0xffffffff) != 0) {
          uVar5 = param_5;
          puVar6 = puVar4;
          do {
            uVar2 = fn_82FE89F8(*(void **)(((int)param_4 - (int)puVar4) + (int)puVar6));
            *puVar6 = uVar2;
            uVar5 = uVar5 - 1;
            puVar6 = puVar6 + 1;
          } while (uVar5 != 0);
        }
        iVar3 = fn_82FE7428(param_6,param_7,param_1 == 0,param_2,uVar1,puVar4,(uint)param_5,'\0');
      }
    }
  }
  return iVar3;
}
