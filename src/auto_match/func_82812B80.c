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

extern int fn_82813498();
extern unsigned char fn_82813A78();
extern int fn_82813AE0();
extern int fn_82813D80();
extern float fn_8281F720();
extern unsigned int lbl_8320A4D4;

void fn_82812B80(void *param_1)

{
  void *pvVar1;
  uchar uVar4;
  int iVar3;
  char cVar5;
  longlong lVar2;
  float fVar6;
  void *apvStack_20 [2];
  
  uVar4 = fn_82813A78(param_1);
  if (uVar4 != '\0') {
    iVar3 = lbl_8320A4D4;
    if (lbl_8320A4D4 == 0) {
      iVar3 = fn_82813498();
    }
    fVar6 = fn_8281F720(iVar3,1);
    *(float *)((int)param_1 + 0x10) = fVar6;
    while (*(char *)((int)param_1 + 0x15) != '\0') {
      cVar5 = fn_82813AE0((ulonglong)*(uint *)((int)param_1 + 0xc) + 0x88,apvStack_20);
      pvVar1 = apvStack_20[0];
      if (cVar5 != '\0') {
        uVar4 = fn_82813A78(apvStack_20[0]);
        if (uVar4 == '\0') {
          *(undefined1 *)((int)pvVar1 + 0x15) = 0;
          lVar2 = (ulonglong)*(uint *)((int)param_1 + 0xc) + 0x48;
        }
        else {
          lVar2 = (ulonglong)*(uint *)((int)param_1 + 0xc) + 0x88;
        }
        fn_82813D80(lVar2,apvStack_20);
      }
    }
  }
  return;
}
