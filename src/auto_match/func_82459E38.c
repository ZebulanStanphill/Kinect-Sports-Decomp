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
extern unsigned int *auStack_60;
extern unsigned int *auStack_68;
extern unsigned int *auStack_70;
extern int fn_82230218();
extern int fn_82230300();
extern int fn_822C1928();
extern int fn_822DB718();
extern int fn_822DD1B8();
extern int fn_82459C60();
extern int fn_8245A408();
extern double fn_82522FF0(void);
extern int ioctlsocket();
extern int recv();
extern int WSAGetLastError();
extern unsigned int iStack_6c;


/* WARNING: Removing unreachable block (ram,0x82459fb8) */

void fn_82459E38(int param_1)

{
  uint uVar1;
  int iVar3;
  int lVar2;
  undefined4 *puVar4;
  undefined4 uVar5;
  int lVar6;
  undefined4 *puVar7;
  double dVar8;
  undefined1 auStack_70 [4];
  int iStack_6c;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [28];
  
  lVar6 = 0;
  iStack_6c = 0;
  iVar3 = ioctlsocket(*(undefined4 *)(param_1 + 0x20),0x4004667f,&iStack_6c);
  if ((iVar3 == 0) && ((unsigned)iStack_6c != 0)) {
    iVar3 = recv(*(undefined4 *)(param_1 + 0x20),auStack_70,1,0);
    if (iVar3 != -1) {
      puVar7 = (undefined4 *)(param_1 + 0xb0);
      do {
        puVar4 = puVar7;
        if (*(uint *)(param_1 + 0xc4) >= 0x10) {
          puVar4 = (undefined4 *)*puVar7;
        }
        fn_8245A408(auStack_68,puVar7,*(int *)(param_1 + 0xc0) + (int)puVar4,auStack_70[0]);
        iVar3 = *(int *)(param_1 + 0xc0);
        if (iVar3 >= 4) {
          uVar1 = *(uint *)(param_1 + 0xc4);
          puVar4 = puVar7;
          if (uVar1 >= 0x10) {
            puVar4 = (undefined4 *)*puVar7;
          }
          if (*(unsigned char *)((int)puVar4 + iVar3 + -4) == '\r') {
            puVar4 = puVar7;
            if (uVar1 >= 0x10) {
              puVar4 = (undefined4 *)*puVar7;
            }
            if (*(unsigned char *)((int)puVar4 + iVar3 + -3) == '\n') {
              puVar4 = puVar7;
              if (uVar1 >= 0x10) {
                puVar4 = (undefined4 *)*puVar7;
              }
              if (*(unsigned char *)((int)puVar4 + iVar3 + -2) == '\r') {
                puVar4 = puVar7;
                if (uVar1 >= 0x10) {
                  puVar4 = (undefined4 *)*puVar7;
                }
                if (*(unsigned char *)((int)puVar4 + iVar3 + -1) == '\n') {
                  iVar3 = *(int *)(param_1 + 0xcc);
                  if (iVar3 != *(int *)(param_1 + 0xd0)) {
                    fn_822DB718(iVar3,*(undefined4 *)(param_1 + 0xd0),param_1 + 0xd8);
                    *(int *)(param_1 + 0xd0) = iVar3;
                  }
                  while (lVar2 = fn_822C1928(puVar7,"\r\n",lVar6,2),
                        (int)lVar2 != -1) {
                    fn_82230300(auStack_60,0,0);
                    fn_82230218(auStack_60,puVar7,lVar6,lVar2);
                    fn_822DD1B8(param_1 + 0xcc,auStack_60);
                    fn_82230300(auStack_60,1,0);
                    lVar6 = lVar2 + 2;
                  }
                  uVar5 = 6;
                  goto LAB_8245a08c;
                }
              }
            }
          }
        }
        iVar3 = recv(*(undefined4 *)(param_1 + 0x20),auStack_70,1,0);
      } while (iVar3 != -1);
    }
    iVar3 = WSAGetLastError();
    if (iVar3 == 0x2733) {
      return;
    }
    uVar5 = 0x10;
  }
  else {
    dVar8 = (double)fn_82522FF0();
    if (dVar8 - *(double *)(param_1 + 0xe8) <= *(double *)(param_1 + 0xe0)) {
      return;
    }
    *(undefined4 *)(param_1 + 0x8c) = 0;
    fn_82459C60(param_1);
    uVar5 = 0x11;
  }
LAB_8245a08c:
  *(undefined4 *)(param_1 + 0x84) = uVar5;
  return;
}

