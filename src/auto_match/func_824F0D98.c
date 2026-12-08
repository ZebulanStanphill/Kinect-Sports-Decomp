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

extern int fn_824F1388();
extern int fn_82520158();
extern void fn_82532F98();
extern int fn_82554260();
extern void fn_82554860();
extern void fn_827EF828();
extern void fn_827EFFE8();
extern void fn_827F0180();
extern void fn_827F04B0();
extern void fn_827F2DD0();
extern void fn_827F5708();
extern unsigned int lbl_82190260;

void fn_824F0D98(double param_1,int param_2)

{
  float fVar1;
  void *pvVar2;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar3;
  double dVar6;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(int **)(param_2 + 8) != (int *)0x0) {
    fVar1 = *(float *)(param_2 + 0x58);
    *(float *)(param_2 + 0x58) = (float)param_1;
    dVar6 = (double)(float)(param_1 - (double)fVar1);
    iVar4 = (**(code **)(**(int **)(param_2 + 8) + 0x14))();
    if (iVar4 == 0) {
      (**(code **)(**(int **)(param_2 + 8) + 0xc))();
    }
    else if (*(int *)(param_2 + 0x50) == 0) {
      uVar5 = (**(code **)(**(int **)(param_2 + 8) + 0x4c))();
      *(undefined4 *)(param_2 + 0x50) = uVar5;
      uVar3 = 0x1a0;
      fn_827F04B0(0x1a0);
      if ((uVar3 & 0xffffffff) == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = fn_82554260();
      }
      *(undefined4 *)(param_2 + 0x54) = uVar5;
      dVar6 = 0.0;
      fn_827F2DD0(*(void **)(param_2 + 0x50));
      fn_82520158(0xffffffff821c1940,auStack_80,0);
      fn_82520158(0xffffffff821c1958,auStack_7c,0);
      fn_82520158(0xffffffff821c1974,auStack_78,0);
      fn_82520158(0xffffffff821c1990,auStack_74,0);
      fn_82520158(0xffffffff821c19b0,auStack_70,0);
      fn_82520158(0xffffffff821c19d0,auStack_6c,0);
      fn_82520158(0xffffffff821c19f0,auStack_68,0);
      fn_82520158(0xffffffff821c1a10,auStack_64,0);
      fStack_58 = (float)dVar6;
      fStack_4c = (float)dVar6;
      uStack_48 = 0;
      uStack_3c = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_60 = 0x4d697850;
      uStack_5c = 0x3f800000;
      uStack_54 = 0x20;
      uStack_50 = 0x3e4ccccd;
      uStack_44 = 0x40;
      uStack_40 = 0x3e4ccccd;
      uStack_38 = 0;
      uStack_34 = 0;
      fn_82554860(*(void **)(param_2 + 0x54),0,(int)auStack_80,(int)&uStack_60);
      fn_82554860(*(void **)(param_2 + 0x54),1,(int)auStack_7c,(int)&uStack_60);
      fn_82554860(*(void **)(param_2 + 0x54),2,(int)auStack_78,(int)&uStack_60);
      fn_82554860(*(void **)(param_2 + 0x54),3,(int)auStack_74,(int)&uStack_60);
      fn_82554860(*(void **)(param_2 + 0x54),4,(int)auStack_70,(int)&uStack_60);
      fn_82554860(*(void **)(param_2 + 0x54),5,(int)auStack_6c,(int)&uStack_60);
      fn_82554860(*(void **)(param_2 + 0x54),6,(int)auStack_68,(int)&uStack_60);
      fn_82554860(*(void **)(param_2 + 0x54),7,(int)auStack_64,(int)&uStack_60);
      *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_2 + 0x54) + 400) + 4) + 0x118) = 1;
      *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_2 + 0x54) + 400) + 8) + 0x118) = 1;
      *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_2 + 0x54) + 400) + 0xc) + 0x118) = 1;
      *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_2 + 0x54) + 400) + 0x10) + 0x118) = 1;
      *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_2 + 0x54) + 400) + 0x14) + 0x118) = 1;
      *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_2 + 0x54) + 400) + 0x18) + 0x118) = 1;
      *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_2 + 0x54) + 400) + 0x1c) + 0x118) = 1;
      fn_827F5708((void *)**(undefined4 **)(*(int *)(param_2 + 0x54) + 0x198),(float)dVar6);
      fn_827F5708(*(void **)(*(int *)(*(int *)(param_2 + 0x54) + 0x198) + 4),(float)dVar6);
      fn_827F5708(*(void **)(*(int *)(*(int *)(param_2 + 0x54) + 0x198) + 8),(float)dVar6);
      fn_827F5708(*(void **)(*(int *)(*(int *)(param_2 + 0x54) + 0x198) + 0xc),(float)dVar6);
      fn_827F5708(*(void **)(*(int *)(*(int *)(param_2 + 0x54) + 0x198) + 0x10),(float)dVar6);
      fn_827F5708(*(void **)(*(int *)(*(int *)(param_2 + 0x54) + 0x198) + 0x14),(float)dVar6);
      fn_827F5708(*(void **)(*(int *)(*(int *)(param_2 + 0x54) + 0x198) + 0x18),(float)dVar6);
      *(float *)(param_2 + 0x5c) = (float)dVar6;
      *(undefined1 *)(param_2 + 0xb0) = 0;
      *(float *)(param_2 + 0x60) = (float)dVar6;
      *(undefined1 *)(param_2 + 0xb1) = 0;
      *(float *)(param_2 + 100) = (float)dVar6;
      *(undefined1 *)(param_2 + 0xb2) = 0;
      *(float *)(param_2 + 0x68) = (float)dVar6;
      *(undefined1 *)(param_2 + 0xb3) = 0;
      *(float *)(param_2 + 0x6c) = (float)dVar6;
      *(undefined1 *)(param_2 + 0xb4) = 0;
      *(float *)(param_2 + 0x70) = (float)dVar6;
      *(undefined1 *)(param_2 + 0xb5) = 0;
      *(float *)(param_2 + 0x74) = (float)dVar6;
      *(undefined1 *)(param_2 + 0xb6) = 0;
      *(float *)(param_2 + 0x78) = (float)dVar6;
      *(float *)(param_2 + 0x7c) = (float)dVar6;
      *(float *)(param_2 + 0x80) = (float)dVar6;
      *(float *)(param_2 + 0x84) = (float)dVar6;
      *(float *)(param_2 + 0x88) = (float)dVar6;
      *(float *)(param_2 + 0x8c) = (float)dVar6;
      *(float *)(param_2 + 0x90) = (float)dVar6;
      *(float *)(param_2 + 0x94) = (float)dVar6;
      *(float *)(param_2 + 0x98) = (float)dVar6;
      *(float *)(param_2 + 0x9c) = (float)dVar6;
      *(float *)(param_2 + 0xa0) = (float)dVar6;
      *(float *)(param_2 + 0xa4) = (float)dVar6;
      *(float *)(param_2 + 0xa8) = (float)dVar6;
      *(float *)(param_2 + 0xac) = (float)dVar6;
    }
    else {
      uVar3 = 0;
      if ((0.0 < (double)*(float *)(param_2 + 0xbc)) &&
         (fVar1 = (float)((double)*(float *)(param_2 + 0xbc) - dVar6),
         *(float *)(param_2 + 0xbc) = fVar1, fVar1 <= 0.0)) {
        *(undefined4 *)(param_2 + 0xbc) = 0;
        *(undefined4 *)(param_2 + 0xb8) = 0;
      }
      do {
        fn_824F1388(dVar6,param_2,uVar3);
        uVar3 = uVar3 + 1;
      } while ((uVar3 & 0xffffffff) < 7);
      fn_827EF828(*(void **)(param_2 + 0x50),(float)dVar6);
      fn_827EFFE8(*(void **)(param_2 + 0x50));
      pvVar2 = (void *)(*(int **)(param_2 + 8))[0x20];
      iVar4 = (**(code **)(**(int **)(param_2 + 8) + 0xac))();
      if (iVar4 != 0) {
        fn_827F0180(*(void **)(param_2 + 0x50),*(void **)((int)pvVar2 + 4),1,(void *)0x0,(void *)0x0
                   );
        (**(code **)(**(int **)(*(int *)(param_2 + 8) + 0x1b4) + 0x18))();
        fn_82532F98(pvVar2,&lbl_82190260);
      }
    }
  }
  return;
}
