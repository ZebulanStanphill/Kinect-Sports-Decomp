#include "stdext/xmemory.h"
typedef unsigned int undefined4;typedef unsigned int uint;typedef unsigned char undefined1;
typedef __declspec(passinreg) __declspec(align(16)) union __vector4 {float f[4];unsigned int u[4];} __vector4;
extern "C" {__vector4 __vzero();void fn_822B54F8(void*,void*);void fn_822C3E68(void*);void *fn_82507908(void*,const char*);
extern char lbl_821ACF5C[],lbl_82193008[];extern float lbl_821CA45C[],lbl_821CC160;}
struct Node1 {unsigned data[24];};struct Node2{unsigned data[8];};
extern "C" unsigned int *fn_822C2468(unsigned int *param_1,char *param_2) {
char cVar1;unsigned uVar2;float uVar3,uVar4,fVar;int iVar5,iVar10;unsigned *puVar6,*puVar7;
char *pcVar8,*pcVar9,*pcVar11,*pcVar12;float dVar13;
  fn_822B54F8(param_1,param_2);
  *param_1 = (unsigned)lbl_821ACF5C;
  param_1[0x6a] = 0;
  iVar5 = (int)std::_Allocate(1,(Node1*)0);
  param_1[0x69] = iVar5;
  *(int *)iVar5 = iVar5;
  *(undefined4 *)(param_1[0x69] + 4) = param_1[0x69];
  *(undefined4 *)(param_1[0x69] + 8) = param_1[0x69];
  *(undefined1 *)(param_1[0x69] + 0x50) = 1;
  *(undefined1 *)(param_1[0x69] + 0x51) = 1;
  param_1[0x6e] = 0;
  iVar5 = (int)std::_Allocate(1,(Node2*)0);
  param_1[0x6d] = iVar5;
  *(int *)iVar5 = iVar5;
  uVar4 = lbl_821CC160;
  uVar3 = lbl_821CA45C[1];
  *(undefined4 *)(param_1[0x6d] + 4) = param_1[0x6d];
  *(undefined4 *)(param_1[0x6d] + 8) = param_1[0x6d];
  *(undefined1 *)(param_1[0x6d] + 0x1c) = 1;
  *(undefined1 *)(param_1[0x6d] + 0x1d) = 1;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x7a] = 0;
  uVar2 = *(undefined4 *)(param_2 + 0x4c);
  ((float*)param_1)[0x7d] = uVar3;
  param_1[0x7b] = uVar2;
  param_1[0x7c] = 0;
  ((float*)param_1)[0x7e] = *(float *)(param_2 + 0x50);
  fVar = *(float *)(param_2 + 0x54);
  param_1[0x80] = 1;
  ((float*)param_1)[0x7f] = fVar;
  param_1[0x83] = 0;
  ((float*)param_1)[0x81] = uVar4;
  param_1[0x88] = 4;
  *(__vector4 *)(param_1+0x84) = __vzero();
  param_1[0x89] = 4;
  ((float*)param_1)[0x8a] = uVar4;
  param_1[0x8d] = 0;
  ((float*)param_1)[0x8b] = uVar3;
  ((float*)param_1)[0x8c] = uVar3;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  ((float*)param_1)[0x95] = uVar4;
  param_1[0x96] = 0;
  pcVar12 = lbl_82193008+0x44;
  param_1[0x97] = 0;
  param_1[0x98] = *(undefined4 *)(param_2 + 0x58);
  param_1[0x99] = *(undefined4 *)(param_2 + 0x5c);
  param_1[0x9a] = *(undefined4 *)(param_2 + 0x60);
  param_1[0x9b] = *(undefined4 *)(param_2 + 100);
  do {
    iVar5 = param_1[6];
    dVar13 = *(float *)(pcVar12 + -4);
    if (*(uint *)(iVar5 + 0x58) < 8) {
      puVar6 = (undefined4 *)fn_82507908(*(void **)(iVar5 + 0x1c),pcVar12);
      puVar7 = (undefined4 *)fn_82507908(*(void **)(iVar5 + 0x1c),pcVar12 + 0x40);
      if ((puVar6 != (undefined4 *)0x0) && (puVar7 != (undefined4 *)0x0)) {
        pcVar9 = pcVar12 + -0x45;
        iVar10 = *(int *)(iVar5 + 0x58) * 0x8c + iVar5;
        pcVar11 = (char *)(iVar10 + 0x5c);
        pcVar8 = pcVar11+0x80;
        do {
          if (pcVar8 <= pcVar11) break;
          pcVar9 = pcVar9 + 1;
          cVar1 = *pcVar9;
          *pcVar11 = cVar1;
          pcVar11 = pcVar11 + 1;
        } while (cVar1 != '\0');
        if (pcVar11 == pcVar8) {
          pcVar11[-1] = '\0';
        }
        *(undefined4 *)(*(int *)(iVar5 + 0x58) * 0x8c + iVar5 + 0xdc) = *puVar6;
        *(undefined4 *)(*(int *)(iVar5 + 0x58) * 0x8c + iVar5 + 0xe0) = *puVar7;
        *(float *)(*(int *)(iVar5 + 0x58) * 0x8c + iVar5 + 0xe4) = (float)dVar13;
        *(int *)(iVar5 + 0x58) = *(int *)(iVar5 + 0x58) + 1;
      }
    }
    pcVar12 = pcVar12 + 0xc4;
    if ((int)pcVar12 >= (int)(lbl_82193008+0x664)) {
      fn_822C3E68(param_1);
      *(undefined4 *)(param_1[0x46] + 0x2f4) = 1;
      param_1[0x9c] = *(undefined4 *)(param_2 + 0x68);
      param_1[0x9d] = 0;
      return param_1;
    }
  } while( true );
}

