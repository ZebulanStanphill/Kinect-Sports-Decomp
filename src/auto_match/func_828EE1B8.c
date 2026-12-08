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

extern int LZCOUNT();
extern unsigned char fn_828ED1A0();
extern int fn_82CE1408();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_828EE1B8(int *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uchar uVar5;
  int iVar4;
  
  if ((((param_1[2] == 2) || (param_1[2] == 4)) &&
      (uVar5 = fn_828ED1A0((int)param_1), uVar5 == '\0')) &&
     ((((param_1[4] == 1 && (*(char *)(param_1 + 0x59) == '\0')) &&
       (*(char *)(param_1 + 0x78) == '\0')) &&
      (((*(char *)(param_1 + 0x53) != *(char *)((int)param_1 + 0x13a) ||
        (*(char *)((int)param_1 + 0x14d) != *(char *)((int)param_1 + 0x13b))) ||
       ((*(char *)((int)param_1 + 0x14e) != *(char *)(param_1 + 0x4f) ||
        (((*(char *)((int)param_1 + 0x14f) != *(char *)((int)param_1 + 0x13d) ||
          (param_1[0x54] != param_1[0x50])) || (param_1[0x55] != param_1[0x51])))))))))) {
    param_1[0x5a] = 0;
    param_1[0x5b] = 0;
    param_1[0x5c] = 0;
    param_1[0x5d] = 0;
    param_1[0x5e] = 0;
    param_1[0x5f] = 0;
    param_1[0x60] = 0;
    (**(code **)(*param_1 + 0x28))(param_1,param_1[0x50],param_1[0x54],param_1[0x51],param_1[0x55]);
    bVar1 = *(byte *)(param_1 + 0x4e);
    bVar2 = *(byte *)((int)param_1 + 0x137);
    bVar3 = *(byte *)((int)param_1 + 0x136);
    iVar4 = fn_82CE1408((void *)param_1[0x16],
                        -(uint)(*(char *)((int)param_1 + 0x139) != '\0') & 0x20 |
                        (uint)bVar1 + (-(uint)(bVar1 != 0) - (uint)bVar1) & 8 |
                        (uint)bVar2 + (-(uint)(bVar2 != 0) - (uint)bVar2) & 4 |
                        (uint)bVar3 + (-(uint)(bVar3 != 0) - (uint)bVar3) & 2 |
                        (uint)bVar3 +
                        (-(uint)(*(char *)((int)param_1 + 0x14e) != '\0') - (uint)bVar3) & 0x200 |
                        -(uint)(*(char *)((int)param_1 + 0x14d) != '\0') & 0x100 |
                        -(uint)(*(char *)(param_1 + 0x53) != '\0') & 0x10 |
                        -(uint)(*(char *)((int)param_1 + 0x14f) != '\0') & 0x400 |
                        (uint)LZCOUNT(param_1[2] + -2) >> 5,param_1[0x54],param_1[0x55],
                        param_1 + 0x5a);
    if (iVar4 == 0x3e5) {
      *(undefined1 *)(param_1 + 0x59) = 1;
      *(undefined1 *)(param_1 + 0x56) = *(undefined1 *)(param_1 + 0x53);
      *(undefined1 *)((int)param_1 + 0x159) = *(undefined1 *)((int)param_1 + 0x14d);
      *(undefined1 *)((int)param_1 + 0x15a) = *(undefined1 *)((int)param_1 + 0x14e);
      *(undefined1 *)((int)param_1 + 0x15b) = *(undefined1 *)((int)param_1 + 0x14f);
      param_1[0x57] = param_1[0x54];
      param_1[0x58] = param_1[0x55];
    }
    else {
      (**(code **)(*param_1 + 0x2c))(param_1);
    }
  }
  return;
}
