typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
extern int fn_82230218();
extern int fn_82230300();
extern int fn_82459C60();
extern double fn_82522FF0(void);
extern int socket();
extern int ioctlsocket();
extern int setsockopt();
extern int connect();
extern int WSAGetLastError();


void fn_82459A68(undefined8 *param_1,int param_2,int *param_3)

{
  unsigned uVar1;
  int iVar2;
  undefined4 uVar3;
  int lVar4;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 auStack_44 [1];
  
  char *str=(char *)param_1+0x24;
  fn_82230218(str,param_2,0,0xffffffff);
  fn_82230218(str+0x1c,param_2 + 0x1c,0,0xffffffff);
  iVar2 = 0;
  lVar4 = 0x20;
  *(undefined4 *)((int)param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x38);
  do {
    *(undefined1 *)(str + iVar2 + 0x3c) = *(undefined1 *)(param_2 + 0x3c + iVar2);
    iVar2 = iVar2 + 1;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  *(undefined4 *)(str+0x5c) = *(undefined4 *)(param_2 + 0x5c);
  fn_82459C60(param_1);
  if (*(unsigned *)(param_1 + 4) == 0) {
    uVar1 = socket(2,1,6);
    *(int *)(param_1 + 4) = (int)uVar1;
    if ((int)uVar1 != -1) {
      uStack_50 = 1;
      uStack_4c = 120000;
      uStack_48 = 120000;
      iVar2 = setsockopt(uVar1,0xffff,4,&uStack_50,4);
      if (((iVar2 == 0) &&
          (iVar2 = setsockopt(*(undefined4 *)(param_1 + 4),0xffff,0x1005,&uStack_4c,4), iVar2 == 0
          )) && (iVar2 = setsockopt(*(undefined4 *)(param_1 + 4),0xffff,0x1006,&uStack_48,4),
                iVar2 == 0)) {
        auStack_44[0] = 1;
        iVar2 = ioctlsocket(*(undefined4 *)(param_1 + 4),0x8004667e,auStack_44);
        if (iVar2 == 0) goto LAB_82459bb4;
      }
      *(undefined4 *)(param_1 + 4) = 0xffffffff;
    }
  }
LAB_82459bb4:
  if (*(int *)(param_1 + 4) != -1) {
    iVar2 = (*(code *)(*param_3 + 4))(param_3,(int)param_1 + 0x9c);
    if (iVar2 < 0) {
      *(undefined4 *)((int)param_1 + 0x84) = 0xd;
      fn_82459C60(param_1);
      goto LAB_82459c34;
    }
    iVar2 = connect(*(undefined4 *)(param_1 + 4),(int)param_1 + 0x9c,0x10);
    if (iVar2 == -1 && WSAGetLastError() != 0x2733) {
      *(undefined4 *)((int)param_1 + 0x84) = 0xd;
      fn_82459C60(param_1);
      goto LAB_82459c34;
    }
    *(double *)param_1 = fn_82522FF0();
    uVar3 = 2;
  } else {
    uVar3 = 0xd;
  }
  *(undefined4 *)((int)param_1 + 0x84) = uVar3;
LAB_82459c34:
  fn_82230300(param_2 + 0x1c,1,0);
  fn_82230300(param_2,1,0);
  return;
}

