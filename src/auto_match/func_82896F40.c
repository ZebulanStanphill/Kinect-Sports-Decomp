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

extern void fn_822315A0();
extern int fn_8243CE60();
extern void fn_8265CA20();
extern int fn_8288C020();
extern unsigned char * fn_82890120();
extern int fn_828923A8();
extern int fn_82894D38();
extern int fn_82896E20();
extern int fn_828C88C0();
extern int fn_83062700();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82896F40(int param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  ushort *puVar3;
  int iVar4;
  uint auStack_90 [4];
  undefined1 auStack_80 [4];
  uint uStack_7c;
  undefined4 uStack_6c;
  uint uStack_68;
  void *pvStack_48;
  
  uVar2 = fn_828C88C0(*(undefined4 *)(param_1 + 0xd4),*(undefined2 *)(param_2 + 0x1c));
  auStack_90[0] = CONCAT22(*(undefined2 *)(param_2 + 0x1c),(*((unsigned short *)(&(auStack_90[0])) + 1)));
  puVar3 = (ushort *)fn_828923A8(auStack_80,auStack_90,param_2);
  iVar4 = fn_8288C020(param_1 + 0x94);
  if ((uint *)(iVar4 + 0xc) != (uint *)0x0) {
    *(uint *)(iVar4 + 0xc) = (uint)*puVar3;
    fn_82890120((void *)(iVar4 + 0x10),(int)(puVar3 + 2));
  }
  fn_82894D38(auStack_90,param_1 + 0x94,iVar4,0);
  if (pvStack_48 != (void *)0x0) {
    fn_822315A0(pvStack_48);
  }
  if (0xf < uStack_68) {
    fn_8265CA20(uStack_7c);
  }
  uVar1 = *(ushort *)(param_2 + 0x1c);
  uStack_6c = 0;
  uStack_68 = 0xf;
  uStack_7c = uStack_7c & 0xffffff;
  iVar4 = fn_83062700(param_1 + 0xc0);
  if ((uint *)(iVar4 + 0xc) != (uint *)0x0) {
    *(undefined4 *)(iVar4 + 0x10) = uVar2;
    *(uint *)(iVar4 + 0xc) = (uint)uVar1;
  }
  fn_8243CE60(auStack_90,param_1 + 0xc0,iVar4,0);
  auStack_90[0] = (uint)*(ushort *)(param_2 + 0x1c);
  fn_82896E20(param_1 + 0x14,auStack_90);
  auStack_90[0] = (uint)*(ushort *)(param_2 + 0x1c);
  fn_82896E20(param_1 + 0x34,auStack_90);
  return;
}
