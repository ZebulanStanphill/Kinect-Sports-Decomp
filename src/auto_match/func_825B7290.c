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

extern void fn_82522D98();
extern int fn_82569B10();
extern void fn_825B3A50();
extern int fn_825BCD10();

void fn_825B7290(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  
  fn_825B3A50(2,-0x7d9f4160,0,-0x7d9f4110);
  fn_825B3A50(0x20,-0x7daa0390,0,-0x7d45fd58);
  fn_825B3A50(1,-0x7dab8160,0,-0x7d45fd58);
  fn_825B3A50(4,-0x7da8bef0,-0x7da8be80,-0x7da8be08);
  fn_825B3A50(5,-0x7da5b2c8,0,-0x7da5b230);
  fn_825B3A50(8,-0x7daa67e8,0,-0x7daa6770);
  fn_825B3A50(0x73,-0x7daa67e8,0,-0x7daa6770);
  fn_825B3A50(0x16,-0x7da1b670,0,-0x7d45fd58);
  fn_825B3A50(0x11,-0x7da02690,0,-0x7d45fd58);
  fn_825B3A50(0xe,-0x7d9f4108,-0x7d9f3f28,-0x7d9f4068);
  fn_825B3A50(0x61,0,0,0);
  fn_825B3A50(0x41,-0x7d9f3f28,0,-0x7d45fd58);
  fn_825B3A50(0x42,-0x7d9f3f28,0,-0x7d45fd58);
  fn_825B3A50(0x6e,-0x7d9f4000,-0x7d9f3f28,-0x7d9f3f10);
  fn_825B3A50(0x6a,0,0,0);
  puVar1 = (undefined4 *)fn_82569B10();
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  uVar2 = fn_825BCD10(0x400,0x2c);
  iVar3 = fn_82569B10();
  *(undefined4 *)(iVar3 + 100) = uVar2;
  iVar3 = fn_82569B10();
  iVar4 = fn_82569B10();
  *(undefined4 *)(iVar3 + 0x3c) = **(undefined4 **)(iVar4 + 0x14);
  iVar3 = fn_82569B10();
  *(undefined1 *)(iVar3 + 0x40) = 0;
  puVar5 = (undefined2 *)0x2010;
  fn_82522D98(0x2010);
  puVar5[2] = 0;
  *(undefined2 **)(puVar5 + 4) = puVar5 + 8;
  puVar5[1] = 0x400;
  *puVar5 = 8;
  *(undefined2 **)(puVar5 + 6) = puVar5 + 0x1008;
  puVar5[3] = 0x400;
  iVar3 = fn_82569B10();
  *(undefined2 **)(iVar3 + 0x70) = puVar5;
  iVar3 = fn_82569B10();
  *(undefined1 *)(iVar3 + 0x74) = 0;
  iVar3 = fn_82569B10();
  *(undefined4 *)(iVar3 + 0x78) = 0;
  return;
}
