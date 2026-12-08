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

extern void fn_8265CA20();
extern int fn_82E1D478();
extern __int64 fn_82E1DAA0();
extern unsigned int fn_82E1DE08();
extern unsigned int fn_82E1DE60();
extern unsigned int fn_82E1DF00();
extern int fn_82E1E288();
extern unsigned char fn_82E1E498();
extern int fn_82E1F2C8();
extern int fn_82E1FEC0();
extern void fn_82E20048();
extern int fn_82E20100();
extern void fn_82E20490();

void fn_82E1D5F8(void *param_1)

{
  char *pcVar2;
  uint uVar3;
  ulonglong uVar1;
  char cVar5;
  uchar uVar6;
  void *pvVar4;
  char *pcVar7;
  
  fn_82E20490();
  pcVar2 = (char *)fn_82E1DE08(*(int *)((int)param_1 + 8),-0x7deb4810,0x82196582);
  pcVar7 = pcVar2;
  do {
    cVar5 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar5 != '\0');
  if ((int)pcVar7 - (int)pcVar2 != 1) {
    fn_82E20048((int)pcVar2);
  }
  uVar3 = fn_82E1DF00(*(void **)((int)param_1 + 8),"LoadIniFile",1);
  if ((uVar3 & 0xff) != 0) {
    uVar1 = fn_82E20100(0xffffffff8214b7d8,0);
    cVar5 = fn_82E1E288(*(undefined4 *)((int)param_1 + 8),uVar1);
    if (cVar5 == '\0') {
      fn_82E1DAA0((ulonglong)*(uint *)((int)param_1 + 8));
    }
    if ((uVar1 & 0xffffffff) != 0) {
      fn_8265CA20((int)uVar1);
    }
  }
  uVar3 = fn_82E1DF00(*(void **)((int)param_1 + 8),"DisableGameTimer",0);
  if ((uVar3 & 0xff) == 0) {
    uVar3 = fn_82E1DE08(*(int *)((int)param_1 + 8),-0x7deb4844,0x821a6774);
    fn_82E1FEC0(*(void **)((int)param_1 + 0x10),uVar3);
  }
  fn_82E1F2C8(*(undefined4 *)((int)param_1 + 0xc));
  uVar6 = fn_82E1E498(*(int *)((int)param_1 + 0xc));
  if (uVar6 == '\0') {
    fn_82E1D478(param_1,(void *)0x0,'\0');
  }
  pvVar4 = (void *)fn_82E1DE08(*(int *)((int)param_1 + 8),-0x7deb4850,0);
  while (pvVar4 != (void *)0x0) {
    fn_82E1D478(param_1,pvVar4,'\0');
    pvVar4 = (void *)fn_82E1DE60(*(int *)((int)param_1 + 8));
  }
  pvVar4 = (void *)fn_82E1DE08(*(int *)((int)param_1 + 8),-0x7deb4858,0);
  while (pvVar4 != (void *)0x0) {
    fn_82E1D478(param_1,pvVar4,'\x01');
    pvVar4 = (void *)fn_82E1DE60(*(int *)((int)param_1 + 8));
  }
  return;
}
