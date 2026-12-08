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

extern void fn_82E1D9E0();
extern int fn_82E1E1C8();
extern int fn_82E1F708();
extern int fn_82F64068();
extern int fn_82F674A8();
extern int fn_82F67988();
extern unsigned int fn_82F68320();
extern int fn_82F68370();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */

uint fn_82E1E288(char *param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  uint auStack_150 [3];
  char acStack_141 [28];
  undefined1 auStack_125 [237];
  
  if (*param_1 == '\0') {
    auStack_150[0] = 0;
    iVar2 = fn_82F674A8(auStack_150,(int)param_2,-0x7de3aaf4);
    uVar3 = -(uint)(iVar2 == 0) & auStack_150[0];
    uVar5 = 0;
    iVar2 = 0;
    auStack_150[0] = uVar3;
    memcpy(acStack_141 + 1,0xffffffff8214b9e8,0x1b);
    memset(auStack_125,0,0xe5);
    if (uVar3 == 0) {
      fn_82F64068(param_1 + 0xc,0x80,0x7f,0xffffffff8214b820,param_2);
      param_1[0x8b] = '\0';
    }
    else {
      uVar5 = 1;
      do {
        uVar3 = fn_82F68320(uVar3);
        if ((uVar3 != 0) || (iVar4 = fn_82F68370(acStack_141 + 1,0xff,auStack_150[0]), iVar4 == 0))
        break;
        pcVar6 = acStack_141 + 1;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        pcVar6 = pcVar6 + (-1 - (int)(acStack_141 + 1));
        if ((pcVar6 != (char *)0x0) && (auStack_125[(int)(pcVar6 + -0x1c)] == '\n')) {
          auStack_125[(int)(pcVar6 + -0x1c)] = 0;
        }
        iVar2 = iVar2 + 1;
        iVar4 = fn_82E1F708(acStack_141 + 1);
        if (((iVar4 != 0) && (acStack_141[1] != '[')) && (acStack_141[1] != ';')) {
          uVar5 = fn_82E1E1C8(param_1,acStack_141 + 1);
        }
        uVar3 = auStack_150[0];
      } while ((uVar5 & 0xff) != 0);
      fn_82F67988(auStack_150[0]);
      if ((uVar5 & 0xff) == 0) {
        fn_82E1D9E0(param_1,iVar2,acStack_141 + 1);
      }
    }
    *param_1 = (char)uVar5;
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}
