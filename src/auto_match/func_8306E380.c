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

extern int fn_8306D450();
extern void fn_8306E0E0();
extern int fn_830783E0();
extern void fn_830784F8();
extern void fn_83078510();
extern void fn_83078528();
extern int fn_830791B8();
extern int fn_83079A68();

/* WARNING: Inlined function: __savegprlr_29 */
/* WARNING: Inlined function: __savefpr_26 */
/* WARNING: Inlined function: __restfpr_26 */

uint * fn_8306E380(uint *param_1,undefined8 param_2,undefined8 param_3,char param_4)

{
  uint *puVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  *param_1 = (uint)param_2;
  puVar1 = param_1 + 4;
  fn_830791B8(puVar1,param_3,param_4 == '\x02');
  fn_8306D450(param_1 + 0x1c44,param_2);
  fn_830783E0((int)(param_1 + 0x534c),*param_1,(uint)puVar1);
  fn_83079A68(param_1 + 0x5374,*param_1,puVar1);
  fn_8306E0E0(param_1);
  dVar7 = 3.1415927410125732;
  dVar6 = -3.1415927410125732;
  *(undefined1 *)(param_1[0x1c28] + 0x168) = 1;
  *(undefined1 *)(param_1[0x1c2e] + 0x168) = 1;
  *(undefined1 *)(param_1[0x1c2f] + 0x168) = 1;
  *(undefined1 *)(param_1[0x1c30] + 0x168) = 1;
  *(undefined1 *)(param_1[0x1c31] + 0x168) = 1;
  *(undefined1 *)(param_1[0x1c32] + 0x168) = 1;
  *(undefined1 *)(param_1[0x1c33] + 0x168) = 1;
  *(undefined1 *)(param_1[0x1c34] + 0x168) = 1;
  fn_830784F8(param_1[0x1c30],-3.1415927,3.1415927);
  dVar5 = 1.0471975803375244;
  dVar4 = -1.0471975803375244;
  fn_83078510(param_1[0x1c30],-1.0471976,1.0471976);
  dVar3 = 1.3962633609771729;
  dVar2 = -1.3962633609771729;
  fn_83078528(param_1[0x1c30],-1.3962634,1.3962634);
  *(undefined1 *)(param_1[0x1c36] + 0x168) = 1;
  *(undefined1 *)(param_1[0x1c37] + 0x168) = 1;
  *(undefined1 *)(param_1[0x1c38] + 0x168) = 1;
  *(undefined1 *)(param_1[0x1c39] + 0x168) = 1;
  *(undefined1 *)(param_1[0x1c3a] + 0x168) = 1;
  *(undefined1 *)(param_1[0x1c3b] + 0x168) = 1;
  *(undefined1 *)(param_1[0x1c3c] + 0x168) = 1;
  fn_830784F8(param_1[0x1c38],(float)dVar6,(float)dVar7);
  fn_83078510(param_1[0x1c38],(float)dVar4,(float)dVar5);
  fn_83078528(param_1[0x1c38],(float)dVar2,(float)dVar3);
  dVar7 = 0.5235987901687622;
  dVar6 = -0.5235987901687622;
  *(undefined1 *)(param_1[0x1c29] + 0x168) = 1;
  *(undefined1 *)(param_1[0x1c2a] + 0x168) = 1;
  *(undefined1 *)(param_1[0x1c2b] + 0x168) = 1;
  *(undefined1 *)(param_1[0x1c2c] + 0x168) = 1;
  *(undefined1 *)(param_1[0x1c2d] + 0x168) = 1;
  *(undefined1 *)(param_1[0x1c35] + 0x168) = 1;
  fn_830784F8(param_1[0x1c2b],-0.5235988,0.5235988);
  dVar5 = 0.6981316804885864;
  dVar4 = -0.6981316804885864;
  fn_83078510(param_1[0x1c2b],-0.6981317,0.6981317);
  dVar3 = 0.6108652353286743;
  dVar2 = -0.6108652353286743;
  fn_83078528(param_1[0x1c2b],-0.61086524,0.61086524);
  fn_830784F8(param_1[0x1c2c],(float)dVar6,(float)dVar7);
  fn_83078510(param_1[0x1c2c],(float)dVar4,(float)dVar5);
  fn_83078528(param_1[0x1c2c],(float)dVar2,(float)dVar3);
  *(undefined1 *)(param_1[0x1c3d] + 0x168) = 1;
  *(undefined1 *)(param_1[0x1c3e] + 0x168) = 1;
  *(undefined1 *)(param_1[0x1c3f] + 0x168) = 1;
  *(undefined1 *)(param_1[0x1c40] + 0x168) = 1;
  return param_1;
}
