extern int fn_82230110();
extern int fn_82230218();
extern int fn_82230300();
extern int fn_822402F8();
extern unsigned int fn_825346D0();
extern int fn_82536D88();
extern int fn_828647D8();
extern int fn_82864898();
extern int fn_828648F0();
extern unsigned int lbl_8327F878;

int fn_82534350(int param_1) {
  unsigned int uVar1;
  int iVar2;
  unsigned char hr;
  unsigned int uVar5;
  struct {
    unsigned char dot;
    char padd[15];
    char s160[32];
    char s140[32];
    char s120[48];
    char L2[32];
    char L5[32];
    char L3[32];
    char L6[32];
    char L4[32];
    char L1[32];
  } F;
  int iVar6;

  uVar1 = lbl_8327F878;
  uVar5 = 0;
  if (*(unsigned int *)(param_1 + 8) > 0) {
    iVar6 = 0;
    F.dot = 0x2e;
    do {
      fn_82230110(F.s160, *(int *)(iVar6 + *(int *)(param_1 + 0xc)));
      iVar2 = fn_82536D88(F.s160, &F.dot, -1, 1);
      if (iVar2 != -1) {
        fn_82230300(F.s140, 0, 0);
        fn_82230218(F.s140, F.s160, 0, iVar2);
        fn_822402F8(F.s160, F.s140);
        fn_82230300(F.s140, 1, 0);
      }
      fn_828648F0(F.s120, F.s160);
      fn_828647D8(F.s120);
      iVar2 = fn_825346D0(uVar1, 0, F.s160);
      if (iVar2 < 0) {
        fn_82864898(F.s120);
        fn_82230300(F.s160, 1, 0);
        return (int)0x80004005;
      }
      fn_82864898(F.s120);
      fn_82230300(F.s160, 1, 0);
      uVar5 = uVar5 + 1;
      iVar6 = iVar6 + 4;
    } while (uVar5 < *(unsigned int *)(param_1 + 8));
  }
  uVar5 = 0;
  if (*(unsigned int *)(param_1 + 0x10) > 0) {
    iVar6 = 0;
    do {
      fn_82230110(F.L1, *(int *)(*(int *)(param_1 + 0x14) + iVar6));
      hr = fn_825346D0(uVar1, 1, F.L1) >> 31;
      fn_82230300(F.L1, 1, 0);
      if (hr != 0) {
        return (int)0x80004005;
      }
      uVar5 = uVar5 + 1;
      iVar6 = iVar6 + 8;
    } while (uVar5 < *(unsigned int *)(param_1 + 0x10));
  }
  {
    unsigned int uVar5;
    int iVar6;
    uVar5 = 0;
    if (*(unsigned int *)(param_1 + 0x18) > 0) {
      iVar6 = 0;
      do {
        fn_82230110(F.L2, *(int *)(*(int *)(param_1 + 0x1c) + iVar6));
        hr = fn_825346D0(uVar1, 2, F.L2) >> 31;
        fn_82230300(F.L2, 1, 0);
        if (hr != 0) {
          return (int)0x80004005;
        }
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 + 8;
      } while (uVar5 < *(unsigned int *)(param_1 + 0x18));
    }
  }
  uVar5 = 0;
  if (*(unsigned int *)(param_1 + 0x20) > 0) {
    iVar6 = 0;
    do {
      fn_82230110(F.L3, *(int *)(*(int *)(param_1 + 0x24) + iVar6));
      hr = fn_825346D0(uVar1, 3, F.L3) >> 31;
      fn_82230300(F.L3, 1, 0);
      if (hr != 0) {
        return (int)0x80004005;
      }
      uVar5 = uVar5 + 1;
      iVar6 = iVar6 + 8;
    } while (uVar5 < *(unsigned int *)(param_1 + 0x20));
  }
  {
    unsigned int uVar5;
    int iVar6;
    uVar5 = 0;
    if (*(unsigned int *)(param_1 + 0x28) > 0) {
      iVar6 = 0;
      do {
        fn_82230110(F.L4, *(int *)(*(int *)(param_1 + 0x2c) + iVar6));
        hr = fn_825346D0(uVar1, 4, F.L4) >> 31;
        fn_82230300(F.L4, 1, 0);
        if (hr != 0) {
          return (int)0x80004005;
        }
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 + 8;
      } while (uVar5 < *(unsigned int *)(param_1 + 0x28));
    }
  }
  uVar5 = 0;
  if (*(unsigned int *)(param_1 + 0x30) > 0) {
    iVar6 = 0;
    do {
      fn_82230110(F.L5, *(int *)(*(int *)(param_1 + 0x34) + iVar6));
      hr = fn_825346D0(uVar1, 5, F.L5) >> 31;
      fn_82230300(F.L5, 1, 0);
      if (hr != 0) {
        return (int)0x80004005;
      }
      uVar5 = uVar5 + 1;
      iVar6 = iVar6 + 8;
    } while (uVar5 < *(unsigned int *)(param_1 + 0x30));
  }
  uVar5 = 0;
  if (*(unsigned int *)(param_1 + 0x38) > 0) {
    iVar6 = 0;
    do {
      fn_82230110(F.L6, *(int *)(*(int *)(param_1 + 0x3c) + iVar6));
      hr = fn_825346D0(uVar1, 6, F.L6) >> 31;
      fn_82230300(F.L6, 1, 0);
      if (hr != 0) {
        return (int)0x80004005;
      }
      uVar5 = uVar5 + 1;
      iVar6 = iVar6 + 8;
    } while (uVar5 < *(unsigned int *)(param_1 + 0x38));
  }
  return 0;
}
