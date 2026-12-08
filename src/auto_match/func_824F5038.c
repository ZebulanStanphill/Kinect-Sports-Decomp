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

extern void fn_82637B30();
extern void fn_82637C50();
extern void fn_82637CE0();
extern void fn_82637DE0();
extern void fn_82637E50();
extern void fn_82637EC0();
extern void fn_82639F78();
extern void fn_8263A120();
extern int fn_8263CBB0();
extern int fn_82640F10();
extern unsigned int lbl_8320A898;

/* WARNING: Inlined function: __savegprlr_23 */

void fn_824F5038(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong *puVar5;
  uint uVar6;
  
  fn_82639F78(lbl_8320A898,0,*(void **)(param_1 + 0x1c),0,0,1);
  fn_8263A120(lbl_8320A898,*(void **)(param_1 + 0x18));
  if (*(char *)(param_1 + 0x20) == '\0') {
    fn_8263CBB0(lbl_8320A898,0,*(undefined4 *)(param_1 + 8),0x80000000);
    uVar1 = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    fn_8263CBB0(lbl_8320A898,0,*(undefined4 *)(param_1 + 0x10),0x80000000);
    uVar1 = *(undefined4 *)(param_1 + 0x14);
  }
  fn_8263CBB0(lbl_8320A898,2,uVar1,0x20000000);
  puVar5 = lbl_8320A898;
  uVar6 = 1;
  *(float *)(lbl_8320A898 + 0x27e) = *(float *)(*(int *)(param_1 + 4) + 0x54) * 0.5;
  *(undefined4 *)((int)puVar5 + 0x13f4) = 0;
  *(undefined4 *)(puVar5 + 0x27f) = 0;
  *(undefined4 *)((int)puVar5 + 0x13fc) = 0;
  *puVar5 = *puVar5 | 0x4000;
  uVar2 = *(uint *)((int)lbl_8320A898 + 0x2efc);
  uVar3 = *(uint *)(lbl_8320A898 + 0x5df);
  uVar4 = *(uint *)((int)lbl_8320A898 + 0x2f04);
  fn_82637B30(lbl_8320A898,1);
  fn_82637EC0(lbl_8320A898,uVar6);
  fn_82637C50(lbl_8320A898,uVar6);
  uVar6 = 0;
  fn_82637CE0(lbl_8320A898,0);
  fn_82637DE0(lbl_8320A898,uVar6);
  fn_82637E50(lbl_8320A898,uVar6);
  puVar5 = lbl_8320A898;
  *(undefined4 *)((int)lbl_8320A898 + 0x2f04) = 0xf;
  *(uint *)((int)puVar5 + 0x28dc) =
       *(uint *)((int)puVar5 + 0x28dc) & 0xfffffff0 | -(uint)(*(int *)(puVar5 + 0x629) != 0) & 0xf;
  puVar5[2] = puVar5[2] | 0x2000000000;
  fn_82640F10(lbl_8320A898,0x11,0,0,0x1c2);
  fn_82637B30(lbl_8320A898,uVar2 >> 0x1f);
  fn_82637EC0(lbl_8320A898,uVar2 >> 0x1e & 1);
  fn_82637C50(lbl_8320A898,uVar3 & 0x1f);
  fn_82637CE0(lbl_8320A898,uVar3 >> 8 & 0x1f);
  fn_82637DE0(lbl_8320A898,uVar3 >> 0x10 & 0x1f);
  fn_82637E50(lbl_8320A898,uVar3 >> 0x18 & 0x1f);
  puVar5 = lbl_8320A898;
  *(uint *)((int)lbl_8320A898 + 0x2f04) = uVar4;
  *(uint *)((int)puVar5 + 0x28dc) =
       *(uint *)((int)puVar5 + 0x28dc) & 0xfffffff0 |
       -(uint)(*(int *)(puVar5 + 0x629) != 0) & uVar4 & 0xf;
  puVar5[2] = puVar5[2] | 0x2000000000;
  return;
}
