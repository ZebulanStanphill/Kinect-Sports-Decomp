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

extern void fn_826EBD10();
extern int fn_8275E678();
extern void fn_8275EB90();
extern int fn_8275FE18();
extern int fn_8275FFC0();
extern void fn_82784708();
extern void fn_82784920();

void fn_82762BE0(void *param_1,void *param_2)

{
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  float fStack_78;
  float fStack_74;
  longlong lStack_70;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  char cStack_50;
  undefined1 auStack_40 [4];
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_24;
  int iStack_20;
  float fStack_1c;
  
  fn_8275FE18(auStack_40,param_1);
  fn_8275FFC0(param_1,&fStack_78,auStack_7c,auStack_80);
  lStack_70 = (longlong)iStack_30;
  fn_82784708((int)param_2,(float)(longlong)iStack_34 * fStack_1c,(float)lStack_70 * fStack_1c);
  while (uStack_3c < uStack_38) {
    fn_8275E678(auStack_40,&fStack_60,0);
    if (cStack_50 == '\0') {
      fStack_78 = fStack_58;
      fStack_74 = fStack_54;
      fn_826EBD10((void *)((int)param_2 + 8),&fStack_78);
      *(int *)(*(int *)((int)param_2 + 0x28) + 4) = *(int *)(*(int *)((int)param_2 + 0x28) + 4) + 1;
    }
    else {
      fn_82784920(param_2,fStack_60,fStack_5c,fStack_58,fStack_54);
    }
  }
  if (iStack_24 == 0) {
    iStack_24 = iStack_20;
  }
  *(int *)((int)param_1 + 4) = iStack_24;
  *(int *)((int)param_1 + 0x18) = *(int *)((int)param_1 + 0x18) + 1;
  fn_8275EB90(param_1);
  return;
}
