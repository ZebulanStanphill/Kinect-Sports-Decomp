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

extern unsigned int fn_82B7BD28();
extern int fn_82BD1BE8();
extern int fn_82BD1DD0();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */

undefined4 * fn_82BD1EE0(longlong param_1,longlong param_2,int param_3)

{
  void *pvVar1;
  undefined4 *puVar2;
  longlong lVar3;
  undefined4 *puVar4;
  undefined4 *puStack_1d0;
  int iStack_1cc;
  int iStack_1c8;
  int iStack_1c4;
  undefined4 uStack_1c0;
  undefined1 auStack_1bc [388];
  
  lVar3 = 0;
  uStack_1c0 = 0;
  memset(auStack_1bc,0,0x17c);
  memcpy(param_1 * 0xc + param_2,&uStack_1c0,0xc);
  pvVar1 = *(void **)(param_3 + 0x5b0);
  puVar2 = (undefined4 *)fn_82B7BD28(pvVar1,0x28);
  puVar4 = puVar2 + 1;
  *puVar2 = pvVar1;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar2[3] = 0;
    puVar2[7] = 0;
    puVar2[2] = 0x40000000;
    puVar2[8] = 0;
  }
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[8] = 0;
  iStack_1cc = 0;
  *puVar4 = 0xffffffff;
  puVar4[1] = 0xfffffffe;
  puStack_1d0 = puVar4;
  iStack_1c4 = param_3;
  if (0 < param_1 + 1) {
    do {
      if (puStack_1d0 == (undefined4 *)0x0) {
        iStack_1cc = iStack_1cc + 1;
        puStack_1d0 = puVar4;
      }
      iStack_1c8 = (int)lVar3 + -1;
      fn_82BD1BE8(&puStack_1d0,param_2);
      fn_82BD1DD0(&puStack_1d0,puVar4,lVar3,param_2);
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 < (int)(param_1 + 1));
  }
  return puVar4;
}
