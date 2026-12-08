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

extern int RtlInitializeCriticalSection();
extern void fn_8265C9E0();
extern void fn_8265CA60();
extern void fn_8289DB78();
extern int fn_82A1E6A0();
extern int fn_82E1D550();
extern unsigned int fn_82E1DE08();
extern int fn_82E1DE88();
extern unsigned int fn_82E1DF00();
extern void fn_82E1EB30();
extern void fn_82E1F010();
extern int fn_82E1F690();
extern void fn_82E200A0();
extern int fn_82E20350();
extern void fn_82E20660();
extern void fn_82E20690();
extern void fn_82E206E0();
extern int fn_82E20C70();
extern void fn_82E20E58();
extern int fn_82E21028();
extern unsigned int lbl_8214B914;

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82E1F2C8(undefined4 *param_1)

{
  char cVar1;
  void *pvVar2;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  ulonglong uVar3;
  char *pcVar8;
  void *pvVar9;
  
  if (*(char *)(param_1 + 2) == '\0') {
    iVar4 = fn_82E1D550();
    pvVar2 = *(void **)(iVar4 + 8);
    uVar5 = fn_82E1DF00(pvVar2,&lbl_8214B914,1);
    *(char *)((int)param_1 + 9) = (char)uVar5;
    if ((uVar5 & 0xff) != 0) {
      pcVar6 = (char *)fn_82E1DE08((int)pvVar2,-0x7deb46e4,0x82196582);
      pcVar8 = pcVar6;
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      if ((int)pcVar8 - (int)pcVar6 != 1) {
        fn_82E200A0((int)pcVar6);
      }
      uVar7 = fn_82A1E6A0(0,1,1,0);
      param_1[0xf] = uVar7;
      uVar3 = 0x1c;
      fn_8265C9E0(0x1c);
      pvVar9 = (void *)uVar3;
      if ((uVar3 & 0xffffffff) == 0) {
        pvVar9 = (void *)0x0;
      }
      else {
        fn_82E20660(pvVar9);
      }
      param_1[0x15] = pvVar9;
      uVar5 = fn_82E1DF00(pvVar2,"CompressLog",0);
      if ((undefined1 *)param_1[0x15] != (undefined1 *)0x0) {
        *(undefined1 *)param_1[0x15] = (char)uVar5;
      }
      uVar5 = fn_82E1DF00(pvVar2,"EncryptLog",0);
      if (param_1[0x15] != 0) {
        *(char *)(param_1[0x15] + 1) = (char)uVar5;
      }
      uVar5 = fn_82E1DF00(pvVar2,"Retail",0);
      if (param_1[0x15] != 0) {
        *(char *)(param_1[0x15] + 2) = (char)uVar5;
      }
      uVar5 = fn_82E1DF00(pvVar2,"UnicodeLog",0);
      *(char *)((int)param_1 + 0xd) = (char)uVar5;
      uVar5 = fn_82E1DF00(pvVar2,"ThreadSafe",1);
      *(char *)((int)param_1 + 0xe) = (char)uVar5;
      RtlInitializeCriticalSection(param_1 + 8);
      uVar5 = fn_82E1DF00(pvVar2,"WriteAsync",0);
      *(char *)((int)param_1 + 0xf) = (char)uVar5;
      if ((uVar5 & 0xff) != 0) {
        iVar4 = fn_82E1DE88(pvVar2,"WriteAsyncCPU",-1);
        fn_82E1EB30((int)param_1,iVar4);
      }
      uVar3 = 0x14;
      fn_8265C9E0(0x14);
      if ((uVar3 & 0xffffffff) == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = fn_82E21028();
      }
      param_1[0x12] = uVar7;
      uVar5 = fn_82E1DE08((int)pvVar2,-0x7deb46d8,0x821a676c);
      fn_8289DB78(param_1[0x15],uVar5);
      if (*(char *)(param_1[0x15] + 2) == '\0') {
        uVar5 = fn_82E20350();
      }
      else {
        uVar5 = fn_82E1F690(0xffffffff821a6774);
      }
      fn_82E206E0(param_1[0x15],uVar5);
      uVar5 = fn_82E1DE08((int)pvVar2,-0x7de68be0,0x821a6774);
      uVar7 = fn_82E1F690(uVar5);
      param_1[1] = uVar7;
      uVar5 = fn_82E1DF00(pvVar2,"LogBuffered",0);
      *(char *)(param_1 + 3) = (char)uVar5;
      if ((uVar5 & 0xff) == 0) {
        param_1[0x13] = 0;
      }
      else {
        uVar5 = fn_82E1DE88(pvVar2,"BufferSize",20000);
        param_1[0x10] = uVar5;
        if (uVar5 < 0x400) {
          param_1[0x10] = 0x400;
        }
        iVar4 = param_1[0x10];
        fn_8265CA60(iVar4);
        param_1[0x13] = iVar4;
      }
      uVar5 = fn_82E1DF00(pvVar2,"AutoUpload",0);
      *(char *)((int)param_1 + 0xb) = (char)uVar5;
      if ((uVar5 & 0xff) != 0) {
        fn_82E20690((void *)param_1[0x15]);
      }
      fn_82E20C70((void *)param_1[0x15]);
      uVar5 = fn_82E1DF00(pvVar2,"UploadOnInit",1);
      if ((uVar5 & 0xff) != 0) {
        fn_82E20E58((void *)param_1[0x15]);
      }
      *param_1 = 0;
      fn_82E1F010(param_1);
    }
    *(undefined1 *)(param_1 + 2) = 1;
  }
  return;
}
