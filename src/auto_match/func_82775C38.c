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

extern unsigned int DAT_831568d4;
extern unsigned __int64 fn_8267ADA8();
extern void fn_8268CC00();
extern int fn_827B9178();
extern int fn_82F67DE8();
extern unsigned int lbl_82015334;
extern unsigned int lbl_8201533C;

/* WARNING: Inlined function: __savegprlr_29 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

longlong fn_82775C38(longlong param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  uint *puVar3;
  uint uVar4;
  longlong lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  puVar1 = (undefined4 *)param_1;
  *puVar1 = param_2;
  uVar4 = 0;
  puVar1[1] = 0;
  puVar1[2] = &lbl_8201533C;
  puVar1[4] = &lbl_82015334;
  *(undefined1 *)((int)puVar1 + 0x19) = 1;
  *(undefined1 *)((int)puVar1 + 0x1a) = 1;
  puVar1[7] = 1;
  puVar1[8] = 1;
  *(undefined1 *)(puVar1 + 6) = 0;
  puVar1[0xd] = puVar1 + 9;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0x7f;
  puVar1[0xc] = 0;
  puVar1[0xe] = puVar1 + 0xe;
  puVar1[0xf] = puVar1 + 0xe;
  fn_827B9178(param_1 + 0x40);
  puVar1[0x238] = 0;
  puVar1[0x23d] = puVar1 + 0x239;
  puVar1[0x239] = 0;
  puVar1[0x23a] = 0;
  puVar1[0x23b] = 0x7f;
  puVar1[0x23c] = 0;
  puVar1[0x23e] = puVar1 + 0x23e;
  puVar1[0x23f] = puVar1 + 0x23e;
  puVar1[0x240] = 0;
  dVar10 = 1.0;
  puVar1[0x244] = 2;
  puVar1[0x246] = 0x40800000;
  puVar1[0x245] = 2;
  puVar1[0x241] = 0x3f800000;
  puVar1[0x242] = 0x3f800000;
  puVar1[0x243] = 3;
  puVar1[0x247] = 0;
  puVar1[0x248] = 0;
  puVar1[0x249] = 0;
  puVar1[0x24a] = 0;
  dVar9 = 0.0;
  *(undefined1 *)(puVar1 + 0x24b) = 0;
  puVar1[0x24c] = 0x3f800000;
  puVar1[0x24d] = 0x3d800000;
  puVar1[0x24e] = 0;
  puVar1[0x24f] = 0;
  puVar1[0x250] = 0;
  puVar1[0x251] = 0;
  puVar1[0x252] = 0;
  puVar1[0x253] = 0;
  puVar1[0x254] = 0;
  puVar1[0x255] = 0;
  puVar1[0x259] = 0x3f800000;
  puVar1[0x25a] = 0x3f800000;
  puVar1[0x256] = 0;
  puVar1[600] = 0x80000001;
  puVar1[0x25b] = 0;
  puVar1[0x25c] = 0;
  *(undefined1 *)(puVar1 + 0x25d) = 0;
  puVar1[599] = 0x7fffffff;
  puVar1[0x25f] = 0x3d800000;
  puVar1[0x25e] = 0x3f800000;
  puVar1[0x260] = 0;
  puVar1[0x261] = 0;
  puVar1[0x262] = 0;
  puVar1[0x263] = 0;
  puVar1[0x264] = 0;
  puVar1[0x265] = 0;
  puVar1[0x266] = 0;
  puVar1[0x267] = 0;
  puVar1[0x26b] = 0x3f800000;
  puVar1[0x26a] = 0x80000001;
  puVar1[0x26c] = 0x3f800000;
  puVar1[0x26d] = 0;
  puVar1[0x268] = 0;
  puVar1[0x26e] = 0;
  *(undefined1 *)(puVar1 + 0x26f) = 0;
  puVar1[0x269] = 0x7fffffff;
  puVar1[0x271] = 0x3e99999a;
  puVar1[0x272] = 0x3d6147ae;
  puVar1[0x270] = 0x200;
  fn_8268CC00(puVar1 + 0x273);
  fn_8267ADA8(param_1 + 0x9e4);
  dVar8 = -(double)(float)puVar1[0x271];
  dVar6 = (double)fn_82F67DE8(0.0);
  dVar7 = (double)(float)dVar6;
  dVar6 = (double)fn_82F67DE8(dVar8);
  puVar1[0x273] = (float)dVar10;
  puVar1[0x275] = (float)dVar9;
  puVar1[0x274] = (float)dVar6;
  cVar2 = '\0';
  puVar1[0x276] = (float)dVar7;
  puVar1[0x277] = (float)dVar10;
  puVar3 = &DAT_831568d4;
  puVar1[0x278] = (float)dVar9;
  puVar1[3] = puVar1;
  puVar1[5] = puVar1;
  lVar5 = 0x100;
  do {
    if (*puVar3 < uVar4) {
      cVar2 = cVar2 + '\x01';
      puVar3 = puVar3 + 1;
    }
    *(char *)((int)puVar1 + uVar4 + 0x7e0) = cVar2;
    uVar4 = uVar4 + 1;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  return param_1;
}
