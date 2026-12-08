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

extern unsigned char fn_82A1E658();
extern int fn_82A29DE8();
extern int fn_82A29FE0();
extern unsigned int fn_82E1F8F0();
extern int fn_82F66368();

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_82E1FB68(void *param_1,ulonglong param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  char *pcVar6;
  undefined1 auStack_50 [16];
  uint uStack_40;
  undefined1 auStack_3c [28];
  
  if ((param_2 & 0xffffffff) != 0) {
    uVar3 = fn_82E1F8F0(param_1);
    pvVar4 = (void *)fn_82A29DE8(param_2,0x40000000,0,0,2,0x80,0);
    if (pvVar4 != (void *)0xffffffff) {
      pcVar2 = *(char **)((int)param_1 + 0x18);
      pcVar6 = pcVar2;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      pcVar6 = pcVar6 + (-1 - (int)pcVar2);
      if ((char *)0x1c < pcVar6) {
        pcVar6 = (char *)0x1c;
      }
      uStack_40 = uVar3;
      fn_82F66368(auStack_3c,0x1c,pcVar2,(uint)pcVar6);
      iVar5 = fn_82A29FE0(pvVar4,&uStack_40,0x20,auStack_50,(void *)0x0);
      if (iVar5 != 0) {
        fn_82A1E658();
        return 0;
      }
      fn_82A1E658();
    }
  }
  return 0xffffffff80004005;
}
