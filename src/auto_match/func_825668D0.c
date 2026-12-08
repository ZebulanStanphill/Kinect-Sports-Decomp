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

extern unsigned int fn_8226D318();
extern void fn_8262FBD8();
extern int fn_8263BDD8();
extern int fn_8263C7F0();
extern int fn_8263C910();
extern int memset();

void fn_825668D0(int param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  int aiStack_30 [6];
  
  aiStack_30[0] = 0;
  aiStack_30[1] = 0;
  aiStack_30[2] = 0;
  aiStack_30[3] = 0;
  if (*(int *)(param_1 + 0x208) == 0) {
    uVar2 = fn_8263C910(0x140,0xb4,0x18280186,2,aiStack_30);
    *(undefined4 *)(param_1 + 0x208) = uVar2;
  }
  if (*(int *)(param_1 + 0x20c) == 0) {
    uVar3 = fn_8226D318(0x140,0xb4,0x18280186,2);
    aiStack_30[0] = uVar3 + aiStack_30[0];
    uVar2 = fn_8263C910(0x140,0xb4,0x1a220197,2,aiStack_30);
    *(undefined4 *)(param_1 + 0x20c) = uVar2;
  }
  if (*(int *)(param_1 + 0x204) == 0) {
    uVar2 = fn_8263C7F0(0x140,0xb4,1,1,0,0x18280186,0,3);
    *(undefined4 *)(param_1 + 0x204) = uVar2;
    fn_8263BDD8(uVar2,0,0,0,&uStack_3c,&uStack_40,auStack_34,auStack_38);
    memset(uStack_3c,0,(ulonglong)uStack_40 * 0xb4);
    pvVar1 = *(void **)(param_1 + 0x204);
    fn_8262FBD8(pvVar1,*(uint *)((int)pvVar1 + 0x20) & 0xfffff000,
                *(uint *)((int)pvVar1 + 0x30) & 0xfffff000);
  }
  return;
}
