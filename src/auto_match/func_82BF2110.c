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

extern int fn_82F67FE8();
extern int fn_82F68958();
extern int memset();
extern int strstr();

/* WARNING: Inlined function: __savegprlr_23 */

undefined8 fn_82BF2110(int param_1)

{
  bool bVar1;
  bool bVar2;
  longlong lVar3;
  int iVar4;
  undefined4 uStack_260;
  int aiStack_25c [3];
  undefined1 uStack_250;
  undefined1 auStack_24f [255];
  undefined1 uStack_150;
  undefined1 auStack_14f [255];
  
  if ((*(int *)(param_1 + 0x30) != 0) && (*(int *)(param_1 + 0x20) != 0)) {
    bVar2 = false;
    uStack_260 = 0;
    lVar3 = fn_82F68958(*(int *)(param_1 + 0x20),0xffffffff821bab90,&uStack_260);
    if (lVar3 != 0) {
      aiStack_25c[0] = 0;
      uStack_150 = 0;
      memset(auStack_14f,0,0xff);
      uStack_250 = 0;
      memset(auStack_24f,0,0xff);
      iVar4 = fn_82F67FE8(lVar3,0xffffffff820eb6a0,&uStack_250,0x100,aiStack_25c,&uStack_150,0x100);
      if (iVar4 != 0) {
        if (aiStack_25c[0] == 200) {
          *(undefined4 *)(param_1 + 8) = 1;
          bVar1 = false;
          lVar3 = fn_82F68958(0,0xffffffff821bab90,&uStack_260);
          do {
            if (lVar3 == 0) {
              return 1;
            }
            if ((bVar1) || (iVar4 = strstr(lVar3,0xffffffff820eb668), iVar4 == 0)) {
              if ((!bVar2) && (iVar4 = strstr(lVar3,0xffffffff820eb684), iVar4 != 0)) {
                bVar2 = true;
                *(undefined4 *)(param_1 + 0x34) = 1;
              }
            }
            else {
              bVar1 = true;
              iVar4 = fn_82F67FE8(lVar3,0xffffffff820eb678,&uStack_250,0x100,param_1 + 0x40);
              if (iVar4 == 0) {
                return 0;
              }
            }
            lVar3 = fn_82F68958(0,0xffffffff821bab90,&uStack_260);
          } while( true );
        }
        *(undefined4 *)(param_1 + 8) = 1;
      }
    }
  }
  return 0;
}
