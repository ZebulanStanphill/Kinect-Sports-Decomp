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

extern int _push_back___vector_UElement_82376640__V__allocator_UElement_82376640___std___std__QAAXABUElement_82376640___Z();
extern int fn_82230110();
extern int fn_82230218();
extern int fn_82230300();
extern void fn_822315A0();
extern unsigned char fn_8223AAC0();
extern int fn_822C7578();
extern int fn_822C8A18();
extern int fn_82333DC8();
extern void fn_8233D150();
extern int fn_8233D588();
extern unsigned int * fn_82365BD8();
extern void fn_8265C9E0();

/* WARNING: Inlined function: __savegprlr_25 */

undefined8 fn_8233C550(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  void *pvVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  uchar uVar8;
  void *pvVar6;
  void *pvVar7;
  void *pvVar9;
  undefined4 uStack0000002c;
  uint uStack_600;
  void *pvStack_5fc;
  int iStack_5f8;
  void *pvStack_5f4;
  undefined1 auStack_5f0 [4];
  void *pvStack_5ec;
  undefined1 auStack_5e8 [8];
  undefined1 auStack_5e0 [32];
  undefined1 auStack_5c0 [32];
  undefined1 auStack_5a0 [32];
  undefined1 auStack_580 [32];
  undefined1 auStack_560 [32];
  undefined1 auStack_540 [32];
  undefined1 auStack_520 [32];
  undefined1 auStack_500 [32];
  undefined1 auStack_4e0 [32];
  undefined1 auStack_4c0 [32];
  undefined1 auStack_4a0 [32];
  undefined1 auStack_480 [32];
  undefined1 auStack_460 [32];
  undefined1 auStack_440 [32];
  undefined1 auStack_420 [32];
  undefined1 auStack_400 [32];
  undefined1 auStack_3e0 [32];
  undefined1 auStack_3c0 [32];
  undefined1 auStack_3a0 [32];
  undefined1 auStack_380 [32];
  undefined1 auStack_360 [32];
  undefined1 auStack_340 [32];
  undefined1 auStack_320 [32];
  undefined1 auStack_300 [32];
  undefined1 auStack_2e0 [32];
  undefined1 auStack_2c0 [32];
  undefined1 auStack_2a0 [32];
  undefined1 auStack_280 [32];
  undefined1 auStack_260 [32];
  undefined1 auStack_240 [32];
  undefined1 auStack_220 [32];
  undefined1 auStack_200 [32];
  undefined1 auStack_1e0 [32];
  undefined1 auStack_1c0 [32];
  undefined1 auStack_1a0 [32];
  undefined1 auStack_180 [32];
  undefined1 auStack_160 [32];
  undefined1 auStack_140 [32];
  undefined1 auStack_120 [32];
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  
  iStack_5f8 = 0x3c23d70a;
  uStack0000002c = param_4;
  fn_82333DC8(&uStack_600,&iStack_5f8);
  fn_822C8A18(auStack_5f0,param_2,0xffffffff821aca8c);
  uVar4 = 0xa8;
  fn_8265C9E0(0xa8);
  if ((uVar4 & 0xffffffff) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = fn_8233D588();
  }
  pvVar9 = (void *)uVar4;
  iStack_5f8 = (int)pvVar9 + 0xc;
  pvStack_5f4 = pvVar9;
  fn_82230110(auStack_340,0xffffffff821aca8c);
  uVar2 = uStack_600;
  uVar5 = fn_822C7578(uVar4 + 0x4c,(ulonglong)uStack_600 + 4);
  fn_82230218(uVar5,auStack_340,0,0xffffffffffffffff);
  fn_82230300(auStack_340,1,0);
  pvVar3 = pvStack_5fc;
  uStack_600 = 0;
  bVar1 = pvStack_5fc != (void *)0x0;
  pvStack_5fc = (void *)0x0;
  if ((bVar1) && (uVar8 = fn_8223AAC0(pvVar3), uVar8 != '\0')) {
    uStack_600 = uVar2;
    pvStack_5fc = pvVar3;
  }
  _push_back___vector_UElement_82376640__V__allocator_UElement_82376640___std___std__QAAXABUElement_82376640___Z
            (uVar4 + 0x3c,&uStack_600);
  if (pvStack_5fc != (void *)0x0) {
    fn_822315A0(pvStack_5fc);
  }
  fn_82230110(auStack_580,0xffffffff821b0d34);
  fn_82230110(auStack_300,0xffffffff821b0d40);
  pvVar6 = fn_82365BD8(&uStack_600,auStack_5f0);
  pvVar7 = fn_82365BD8(auStack_5e8,&iStack_5f8);
  fn_8233D150(auStack_300,auStack_580,pvVar7,pvVar6);
  fn_82230300(auStack_300,1,0);
  fn_82230300(auStack_580,1,0);
  fn_82230110(auStack_540,0xffffffff821b0d64);
  fn_82230110(auStack_100,0xffffffff821b0d78);
  pvVar6 = fn_82365BD8(auStack_5e8,auStack_5f0);
  pvVar7 = fn_82365BD8(&uStack_600,&iStack_5f8);
  fn_8233D150(auStack_100,auStack_540,pvVar7,pvVar6);
  fn_82230300(auStack_100,1,0);
  fn_82230300(auStack_540,1,0);
  fn_82230110(auStack_500,0xffffffff821b0d84);
  fn_82230110(auStack_2c0,0xffffffff821b0d98);
  pvVar6 = fn_82365BD8(auStack_5e8,auStack_5f0);
  pvVar7 = fn_82365BD8(&uStack_600,&iStack_5f8);
  fn_8233D150(auStack_2c0,auStack_500,pvVar7,pvVar6);
  fn_82230300(auStack_2c0,1,0);
  fn_82230300(auStack_500,1,0);
  fn_82230110(auStack_4c0,0xffffffff821b0da8);
  fn_82230110(auStack_180,0xffffffff821b0db4);
  pvVar6 = fn_82365BD8(auStack_5e8,auStack_5f0);
  pvVar7 = fn_82365BD8(&uStack_600,&iStack_5f8);
  fn_8233D150(auStack_180,auStack_4c0,pvVar7,pvVar6);
  fn_82230300(auStack_180,1,0);
  fn_82230300(auStack_4c0,1,0);
  fn_82230110(auStack_480,0xffffffff821b0dc0);
  fn_82230110(auStack_280,0xffffffff821b0dd0);
  pvVar6 = fn_82365BD8(auStack_5e8,auStack_5f0);
  pvVar7 = fn_82365BD8(&uStack_600,&iStack_5f8);
  fn_8233D150(auStack_280,auStack_480,pvVar7,pvVar6);
  fn_82230300(auStack_280,1,0);
  fn_82230300(auStack_480,1,0);
  fn_82230110(auStack_440,0xffffffff821b0de0);
  fn_82230110(auStack_80,0xffffffff821b0df0);
  pvVar6 = fn_82365BD8(auStack_5e8,auStack_5f0);
  pvVar7 = fn_82365BD8(&uStack_600,&iStack_5f8);
  fn_8233D150(auStack_80,auStack_440,pvVar7,pvVar6);
  fn_82230300(auStack_80,1,0);
  fn_82230300(auStack_440,1,0);
  fn_82230110(auStack_400,0xffffffff821b0e00);
  fn_82230110(auStack_240,0xffffffff821b0e10);
  pvVar6 = fn_82365BD8(auStack_5e8,auStack_5f0);
  pvVar7 = fn_82365BD8(&uStack_600,&iStack_5f8);
  fn_8233D150(auStack_240,auStack_400,pvVar7,pvVar6);
  fn_82230300(auStack_240,1,0);
  fn_82230300(auStack_400,1,0);
  fn_82230110(auStack_3c0,0xffffffff821b1454);
  fn_82230110(auStack_140,0xffffffff821b1468);
  pvVar6 = fn_82365BD8(auStack_5e8,auStack_5f0);
  pvVar7 = fn_82365BD8(&uStack_600,&iStack_5f8);
  fn_8233D150(auStack_140,auStack_3c0,pvVar7,pvVar6);
  fn_82230300(auStack_140,1,0);
  fn_82230300(auStack_3c0,1,0);
  fn_82230110(auStack_380,0xffffffff821b147c);
  fn_82230110(auStack_200,0xffffffff821b1490);
  pvVar6 = fn_82365BD8(auStack_5e8,auStack_5f0);
  pvVar7 = fn_82365BD8(&uStack_600,&iStack_5f8);
  fn_8233D150(auStack_200,auStack_380,pvVar7,pvVar6);
  fn_82230300(auStack_200,1,0);
  fn_82230300(auStack_380,1,0);
  fn_82230110(auStack_5e0,0xffffffff821b0e70);
  fn_82230110(auStack_c0,0xffffffff821b0e80);
  pvVar6 = fn_82365BD8(auStack_5e8,auStack_5f0);
  pvVar7 = fn_82365BD8(&uStack_600,&iStack_5f8);
  fn_8233D150(auStack_c0,auStack_5e0,pvVar7,pvVar6);
  fn_82230300(auStack_c0,1,0);
  fn_82230300(auStack_5e0,1,0);
  fn_82230110(auStack_5c0,0xffffffff821b0c4c);
  fn_82230110(auStack_1c0,0xffffffff821b0e90);
  pvVar6 = fn_82365BD8(auStack_5e8,auStack_5f0);
  pvVar7 = fn_82365BD8(&uStack_600,&iStack_5f8);
  fn_8233D150(auStack_1c0,auStack_5c0,pvVar7,pvVar6);
  fn_82230300(auStack_1c0,1,0);
  fn_82230300(auStack_5c0,1,0);
  fn_82230110(auStack_560,0xffffffff821b0ea0);
  fn_82230110(auStack_5a0,0xffffffff821b0eb0);
  pvVar6 = fn_82365BD8(auStack_5e8,auStack_5f0);
  pvVar7 = fn_82365BD8(&uStack_600,&iStack_5f8);
  fn_8233D150(auStack_5a0,auStack_560,pvVar7,pvVar6);
  fn_82230300(auStack_5a0,1,0);
  fn_82230300(auStack_560,1,0);
  fn_82230110(auStack_4e0,0xffffffff821b0ec0);
  fn_82230110(auStack_520,0xffffffff821b0ecc);
  pvVar6 = fn_82365BD8(auStack_5e8,auStack_5f0);
  pvVar7 = fn_82365BD8(&uStack_600,&iStack_5f8);
  fn_8233D150(auStack_520,auStack_4e0,pvVar7,pvVar6);
  fn_82230300(auStack_520,1,0);
  fn_82230300(auStack_4e0,1,0);
  fn_82230110(auStack_460,0xffffffff821b0ed8);
  fn_82230110(auStack_4a0,0xffffffff821b0ee8);
  pvVar6 = fn_82365BD8(auStack_5e8,auStack_5f0);
  pvVar7 = fn_82365BD8(&uStack_600,&iStack_5f8);
  fn_8233D150(auStack_4a0,auStack_460,pvVar7,pvVar6);
  fn_82230300(auStack_4a0,1,0);
  fn_82230300(auStack_460,1,0);
  fn_82230110(auStack_3e0,0xffffffff821b0ef8);
  fn_82230110(auStack_420,0xffffffff821b0f0c);
  pvVar6 = fn_82365BD8(auStack_5e8,auStack_5f0);
  pvVar7 = fn_82365BD8(&uStack_600,&iStack_5f8);
  fn_8233D150(auStack_420,auStack_3e0,pvVar7,pvVar6);
  fn_82230300(auStack_420,1,0);
  fn_82230300(auStack_3e0,1,0);
  fn_82230110(auStack_360,0xffffffff821b0f20);
  fn_82230110(auStack_3a0,0xffffffff821b0f34);
  pvVar6 = fn_82365BD8(auStack_5e8,auStack_5f0);
  pvVar7 = fn_82365BD8(&uStack_600,&iStack_5f8);
  fn_8233D150(auStack_3a0,auStack_360,pvVar7,pvVar6);
  fn_82230300(auStack_3a0,1,0);
  fn_82230300(auStack_360,1,0);
  fn_82230110(auStack_2e0,0xffffffff821b0f48);
  fn_82230110(auStack_320,0xffffffff821b0f54);
  pvVar6 = fn_82365BD8(auStack_5e8,auStack_5f0);
  pvVar7 = fn_82365BD8(&uStack_600,&iStack_5f8);
  fn_8233D150(auStack_320,auStack_2e0,pvVar7,pvVar6);
  fn_82230300(auStack_320,1,0);
  fn_82230300(auStack_2e0,1,0);
  fn_82230110(auStack_260,0xffffffff821b0f60);
  fn_82230110(auStack_2a0,0xffffffff821b0f70);
  pvVar6 = fn_82365BD8(auStack_5e8,auStack_5f0);
  pvVar7 = fn_82365BD8(&uStack_600,&iStack_5f8);
  fn_8233D150(auStack_2a0,auStack_260,pvVar7,pvVar6);
  fn_82230300(auStack_2a0,1,0);
  fn_82230300(auStack_260,1,0);
  fn_82230110(auStack_1e0,0xffffffff821b0f94);
  fn_82230110(auStack_220,0xffffffff821b0fac);
  pvVar6 = fn_82365BD8(auStack_5e8,auStack_5f0);
  pvVar7 = fn_82365BD8(&uStack_600,&iStack_5f8);
  fn_8233D150(auStack_220,auStack_1e0,pvVar7,pvVar6);
  fn_82230300(auStack_220,1,0);
  fn_82230300(auStack_1e0,1,0);
  fn_82230110(auStack_160,0xffffffff821b0fc4);
  fn_82230110(auStack_1a0,0xffffffff821b0fdc);
  pvVar6 = fn_82365BD8(auStack_5e8,auStack_5f0);
  pvVar7 = fn_82365BD8(&uStack_600,&iStack_5f8);
  fn_8233D150(auStack_1a0,auStack_160,pvVar7,pvVar6);
  fn_82230300(auStack_1a0,1,0);
  fn_82230300(auStack_160,1,0);
  fn_82230110(auStack_e0,0xffffffff821b0ff4);
  fn_82230110(auStack_120,0xffffffff821b1008);
  pvVar6 = fn_82365BD8(auStack_5e8,auStack_5f0);
  pvVar7 = fn_82365BD8(&uStack_600,&iStack_5f8);
  fn_8233D150(auStack_120,auStack_e0,pvVar7,pvVar6);
  fn_82230300(auStack_120,1,0);
  fn_82230300(auStack_e0,1,0);
  fn_82230110(auStack_60,0xffffffff821b101c);
  fn_82230110(auStack_a0,0xffffffff821b1030);
  pvVar6 = fn_82365BD8(auStack_5e8,auStack_5f0);
  pvVar7 = fn_82365BD8(&uStack_600,&iStack_5f8);
  fn_8233D150(auStack_a0,auStack_60,pvVar7,pvVar6);
  fn_82230300(auStack_a0,1,0);
  fn_82230300(auStack_60,1,0);
  fn_82365BD8((void *)param_1,&iStack_5f8);
  if ((uVar4 & 0xffffffff) != 0) {
    fn_822315A0(pvVar9);
  }
  if (pvStack_5ec != (void *)0x0) {
    fn_822315A0(pvStack_5ec);
  }
  if (pvVar3 != (void *)0x0) {
    fn_822315A0(pvVar3);
  }
  return param_1;
}
