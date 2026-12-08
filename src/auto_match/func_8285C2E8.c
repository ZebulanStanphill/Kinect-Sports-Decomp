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

extern void fn_82817778();
extern int fn_8285A848();
extern void fn_8285B368();
extern void fn_8285B6C8();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_8285C2E8(ulonglong param_1,ulonglong param_2)

{
  char cVar1;
  char cVar2;
  void *pvVar3;
  undefined4 *puVar4;
  char *pcVar5;
  longlong lVar6;
  longlong lVar7;
  
  pcVar5 = "04.05.05.0032";
  lVar6 = param_1 + 0xb;
  do {
    cVar1 = *(char *)lVar6;
    cVar2 = *pcVar5;
    if (cVar1 == '\0') break;
    lVar6 = lVar6 + 1;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 == cVar2);
  puVar4 = (undefined4 *)param_2;
  pvVar3 = (void *)param_1;
  if (cVar1 != cVar2) {
    fn_82817778(*(void **)((int)pvVar3 + 0x20),".data",memset,memcpy,(int)puVar4);
  }
  fn_8285B368(param_1,param_2);
  lVar6 = 0;
  *puVar4 = *(undefined4 *)((int)pvVar3 + 0x28);
  if (0 < *(int *)((int)pvVar3 + 0x28)) {
    do {
      fn_8285A848(param_1,param_2,lVar6);
      pcVar5 = "04.05.05.0032";
      lVar7 = param_1 + 0xb;
      do {
        cVar1 = *(char *)lVar7;
        cVar2 = *pcVar5;
        if (cVar1 == '\0') break;
        lVar7 = lVar7 + 1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 == cVar2);
      if (cVar1 != cVar2) {
        fn_82817778(*(void **)((int)pvVar3 + 0x24),".data",memset,memcpy,puVar4[2]);
      }
      fn_8285B6C8(pvVar3,puVar4);
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 < *(int *)((int)pvVar3 + 0x28));
  }
  fn_8285A848(param_1,param_2,0);
  return;
}
