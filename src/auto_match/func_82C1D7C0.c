typedef unsigned int uint;
typedef unsigned int undefined4;
extern unsigned fn_82C3C4E8(int,unsigned,unsigned);
static __forceinline unsigned short headerSize_82C1D7C0(unsigned short sVar1) { int sVar4;
  if (sVar1 == 0x160) {
    sVar4 = 0x16;
  }
  else if (sVar1 == 0x161) {
    sVar4 = 0x1c;
  }
  else if (sVar1==0x162 || sVar1==0x163) { sVar4=0x24; } else { sVar4=-1; }
 return (unsigned short)sVar4;
}
void fn_82C1D7C0(unsigned short *param_1,unsigned short *param_2)

{
  unsigned short sVar1;
  undefined4 uVar2;
  uint uVar3;
  int sVar4;
  
  sVar1 = *param_1;
  *param_2 = sVar1;
  param_2[1] = param_1[1];
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
  param_2[6] = param_1[6];
  param_2[7] = param_1[7];
  sVar4=headerSize_82C1D7C0(sVar1);
  param_2[8] = (unsigned short)sVar4 - 0x12;
  if ((sVar1 == 0x162) || (sVar1 == 0x163)) {
    param_2[9] = param_1[7];
    uVar2 = *(undefined4 *)(param_1 + 8);
    *(uint *)(param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 10) = uVar2;
    *(uint *)(param_2 + 0xe) = 0;
    param_2[0x10] = param_1[10];
    param_2[0x11] = 0;
    if (sVar1 == 0x162) {
      param_2[0x11] = param_1[0xb];
    }
  }
  else if (sVar1 == 0x161) {
    uVar3 = *(uint *)(param_1 + 4) * 8;
    if (500 < uVar3) {
      uVar3 = ((uVar3 + 500) / 1000) * 1000;
    }
    uVar2 = fn_82C3C4E8(2,*(undefined4 *)(param_1 + 2),uVar3);
    *(undefined4 *)(param_2 + 9) = uVar2;
    sVar1 = param_1[10];
    *(uint *)(param_2 + 0xc) = 0;
    param_2[0xb] = sVar1;
  }
  return;
}

