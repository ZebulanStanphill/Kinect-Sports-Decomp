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

extern unsigned int DAT_83217148;
extern unsigned int DAT_8321714c;
extern unsigned int DAT_8321715c;
extern unsigned int DAT_83217160;
extern unsigned int DAT_83217164;
extern unsigned int DAT_83217168;
extern unsigned int DAT_8321716c;
extern unsigned int DAT_83217170;
extern int KeWaitForMultipleObjects();
extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int fn_829C89A8();
extern int fn_829C8A38();
extern int memset();
extern int sync();

/* WARNING: Inlined function: __savegprlr_23 */

ulonglong fn_829CAE90(undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
                     int *param_5,undefined4 *param_6,void *param_7)

{
  ulonglong uVar1;
  int iVar2;
  undefined1 *puStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined1 auStack_7c [44];
  
  if ((((param_2 == (undefined4 *)0x0) || (param_3 == (int *)0x0)) || (param_5 == (int *)0x0)) ||
     ((param_4 == (undefined4 *)0x0 || (param_6 == (undefined4 *)0x0)))) {
    uVar1 = 0xffffffff80070057;
  }
  else if (DAT_83217148 == 0) {
    uVar1 = 0xffffffff83010005;
  }
  else {
    RtlEnterCriticalSection(0xffffffff8315c428);
    DAT_83217164 = 1;
    DAT_8321715c = 0x80004005;
    DAT_83217160 = &DAT_8321714c;
    sync(0);
    RtlLeaveCriticalSection(0xffffffff8315c428);
    fn_829C8A38(1,param_7);
    fn_829C89A8(0,1);
    puStack_90 = &DAT_8321714c;
    uStack_80 = 0;
    uStack_8c = param_1;
    memset(auStack_7c,0,0x2c);
    uStack_88 = 0xffffffffff676980;
    iVar2 = KeWaitForMultipleObjects(2,&puStack_90,1,3,0,0,&uStack_88,&uStack_80);
    if (iVar2 == 0) {
      *param_4 = *(undefined4 *)(DAT_8321716c + 100);
      *param_6 = *(undefined4 *)(DAT_83217170 + 100);
      *param_3 = DAT_8321716c + 8;
      *param_5 = DAT_83217170 + 8;
      *param_2 = DAT_83217168;
      uVar1 = (ulonglong)DAT_8321715c;
    }
    else {
      RtlEnterCriticalSection(0xffffffff8315c428);
      DAT_83217160 = (undefined1 *)0x0;
      DAT_8321715c = 0x80004005;
      DAT_83217164 = 0;
      sync(0);
      RtlLeaveCriticalSection(0xffffffff8315c428);
      if (iVar2 == 1) {
        uVar1 = 0xffffffff80004004;
      }
      else if (iVar2 == 0x102) {
        uVar1 = 0xffffffff80070015;
      }
      else {
        uVar1 = 0xffffffff8000ffff;
      }
    }
  }
  return uVar1;
}
