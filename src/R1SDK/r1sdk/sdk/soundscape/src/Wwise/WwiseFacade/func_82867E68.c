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

extern int __0__CAkFilePackageLowLevelIO_VCAkDefaultIOHookBlocking_Soundscape_R1___Soundscape_R1__QAA_XZ();
extern unsigned int ___7WwiseFacade_c_Soundscape_R1__6B_;
extern unsigned int ___7WwiseInitParams_c_Soundscape_R1__6B_;
extern int _reserve___vector_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__V__allocator_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std___2__std__QAAXI_Z();
extern int fn_82230110();
extern int fn_82230300();
extern void fn_822DD1B8();
extern int fn_82866260();
extern int fn_828667C0();
extern int fn_82866860();
extern int fn_82866978();
extern int fn_82866A88();
extern int fn_82866B38();
extern unsigned __int64 fn_82867718();
extern unsigned int fn_82867780();
extern int fn_82868378();
extern int fn_82868E78();
extern int fn_82869A00();
extern int fn_8286BB58();
extern unsigned __int64 fn_8286DA00();
extern unsigned char fn_82FE65A0();
extern int fn_82FE65F8();
extern void fn_82FE8F98();
extern int fn_82FEBD38();
extern unsigned int lbl_831577C8;

/* WARNING: Inlined function: __savegprlr_28 */

undefined4 * fn_82867E68(undefined4 *param_1)

{
  undefined4 uVar2;
  int iVar3;
  uchar uVar5;
  ulonglong uVar1;
  void *pvVar4;
  int *piVar6;
  undefined **ppuVar7;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [40];
  
  *param_1 = &___7WwiseFacade_c_Soundscape_R1__6B_;
  param_1[1] = &___7WwiseInitParams_c_Soundscape_R1__6B_;
  param_1[2] = 0x14;
  param_1[4] = 0x10;
  param_1[5] = 0x80;
  param_1[10] = 0xc2800000;
  param_1[3] = 0x280000;
  param_1[6] = 0x40000;
  param_1[7] = 0x280000;
  param_1[8] = 0x40000;
  param_1[9] = 0x30;
  param_1[0xb] = 2;
  param_1[0xc] = 0x20000;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0x59) = 0;
  *(undefined1 *)((int)param_1 + 0x5a) = 0;
  *(undefined1 *)((int)param_1 + 0x5b) = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(undefined1 *)((int)param_1 + 0x5d) = 0;
  *(undefined1 *)((int)param_1 + 0x5e) = 1;
  param_1[0x18] = 0;
  __0__CAkFilePackageLowLevelIO_VCAkDefaultIOHookBlocking_Soundscape_R1___Soundscape_R1__QAA_XZ
            (param_1 + 0x19);
  uVar2 = fn_82868E78();
  param_1[0x123] = uVar2;
  param_1[0x124] = 0;
  param_1[0x125] = 0;
  param_1[0x126] = 0;
  param_1[0x127] = 0;
  param_1[0x128] = 0;
  param_1[0x129] = 0;
  param_1[0x12a] = 0;
  *(undefined1 *)(param_1 + 299) = 0;
  param_1[300] = 0;
  fn_82869A00(param_1 + 0x12d,auStack_60,auStack_60);
  param_1[0x132] = 0;
  piVar6 = param_1 + 0x135;
  param_1[0x133] = 0;
  *(undefined1 *)(param_1 + 0x134) = 0;
  param_1[0x131] = fn_82866260;
  param_1[0x135] = 0;
  param_1[0x136] = 0;
  param_1[0x137] = 0;
  iVar3 = fn_82868378();
  if (iVar3 != 0) {
    (**(code **)(*(int *)param_1[0x123] + 4))
              ((int *)param_1[0x123],0xffffffff82020468,0xd6,0xffffffff82020418);
  }
  iVar3 = fn_828667C0(param_1);
  if (-1 < iVar3) {
    (**(code **)(*(int *)param_1[0x123] + 4))
              ((int *)param_1[0x123],0xffffffff820204b8,0xdf,0xffffffff82020434);
  }
  iVar3 = fn_82866860(param_1);
  if (-1 < iVar3) {
    (**(code **)(*(int *)param_1[0x123] + 4))
              ((int *)param_1[0x123],0xffffffff82020508,0xe8,0xffffffff8202044c);
  }
  iVar3 = fn_82866978(param_1);
  if (-1 < iVar3) {
    (**(code **)(*(int *)param_1[0x123] + 4))
              ((int *)param_1[0x123],0xffffffff82020570,0xf1,0xffffffff82020558);
  }
  iVar3 = fn_82866A88(param_1);
  if (-1 < iVar3) {
    (**(code **)(*(int *)param_1[0x123] + 4))
              ((int *)param_1[0x123],0xffffffff820205d8,0xfa,0xffffffff820205c0);
  }
  (**(code **)(*(int *)param_1[0x123] + 4))
            ((int *)param_1[0x123],0xffffffff820206a0,0x105,0xffffffff82020628);
  uVar5 = fn_82FE65A0();
  if (uVar5 != '\0') {
    (**(code **)(*(int *)param_1[0x123] + 4))
              ((int *)param_1[0x123],0xffffffff82020718,0x10e,0xffffffff820206f0);
  }
  uVar5 = fn_82FE65A0();
  *(uchar *)(param_1 + 0x16) = uVar5;
  uVar1 = fn_82866B38(param_1);
  if (-1 < (int)uVar1) {
    uVar1 = (**(code **)(*(int *)param_1[0x123] + 4))
                      ((int *)param_1[0x123],0xffffffff82020780,0x11b,0xffffffff82020768);
  }
  fn_82FE8F98(uVar1);
  iVar3 = fn_82FE65F8();
  *(bool *)((int)param_1 + 0x5e) = iVar3 == 0x3f;
  uVar1 = fn_82867718((int)param_1);
  if (-1 < (int)uVar1) {
    (**(code **)(*(int *)param_1[0x123] + 4))
              ((int *)param_1[0x123],0xffffffff820207d0,0x133,0xffffffff82020644);
  }
  iVar3 = fn_82FEBD38();
  param_1[300] = iVar3;
  fn_82867780();
  _reserve___vector_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__V__allocator_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std___2__std__QAAXI_Z
            (piVar6,0x22);
  ppuVar7 = &lbl_831577C8;
  do {
    pvVar4 = (void *)fn_82230110(auStack_50,*ppuVar7);
    fn_822DD1B8(piVar6,pvVar4);
    fn_82230300(auStack_50,1,0);
    ppuVar7 = ppuVar7 + 1;
  } while ((int)ppuVar7 < -0x7cea87b0);
  fn_8286BB58(*piVar6,param_1[0x136],(param_1[0x136] - *piVar6) / 0x1c);
  iVar3 = fn_82868378();
  fn_8286DA00(iVar3,'\x01');
  *(undefined1 *)(param_1 + 0xd) = *(undefined1 *)((int)param_1 + 0x5d);
  return param_1;
}
