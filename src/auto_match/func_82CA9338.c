typedef void (*Cb11)(int, int, int, int, int, int, int, int, int, int, int);
typedef void (*Cb10)(int, int, int, int, int, int, int, int, int, int);
extern int lbl_820FDF70[];

void fn_82CA9338(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                  int param_7)
{
  int a, k, w, h;
  int iVar1, iVar2, iVar3, iVar7;
  int i, j;
  unsigned char *src;
  int dst;

  a = *(int *)(param_1 + 0x3a2c);
  k = *(int *)(param_1 + 0x3a28) + a;
  iVar1 = lbl_820FDF70[k];
  iVar2 = lbl_820FDF70[k + 6];
  iVar3 = *(int *)((a + 0xb2) * 0x54 + param_1);
  iVar7 = *(int *)(a * 0x54 + param_1 + 0x3a64);
  i = 0;
  dst = param_5;
  if (0 < *(int *)(param_1 + 0xbc)) {
    do {
      j = 0;
      if (0 < *(int *)(param_1 + 0xb4)) {
        src = (unsigned char *)(param_2 - 1);
        do {
          src = src + 1;
          *(unsigned char *)(j + dst) = *src;
          j = j + iVar2;
        } while (j < *(int *)(param_1 + 0xb4));
      }
      i = i + iVar1;
      param_2 = param_2 + iVar7;
      dst = *(int *)(param_1 + 0xcc) * iVar1 + dst;
    } while (i < *(int *)(param_1 + 0xbc));
  }
  i = 0;
  if (0 < *(int *)(param_1 + 200)) {
    dst = param_6;
    do {
      j = 0;
      if (0 < *(int *)(param_1 + 0xc0)) {
        src = (unsigned char *)(param_3 - 1);
        do {
          src = src + 1;
          *(unsigned char *)(j + dst) = *src;
          j = j + iVar2;
        } while (j < *(int *)(param_1 + 0xc0));
      }
      i = i + iVar1;
      param_3 = param_3 + iVar3;
      dst = *(int *)(param_1 + 0xd0) * iVar1 + dst;
    } while (i < *(int *)(param_1 + 200));
  }
  i = 0;
  if (0 < *(int *)(param_1 + 200)) {
    dst = param_7;
    do {
      j = 0;
      if (0 < *(int *)(param_1 + 0xc0)) {
        src = (unsigned char *)(param_4 - 1);
        do {
          src = src + 1;
          *(unsigned char *)(j + dst) = *src;
          j = j + iVar2;
        } while (j < *(int *)(param_1 + 0xc0));
      }
      i = i + iVar1;
      param_4 = param_4 + iVar3;
      dst = *(int *)(param_1 + 0xd0) * iVar1 + dst;
    } while (i < *(int *)(param_1 + 200));
  }
  if (iVar2 == 2) {
    (*(Cb11 *)(param_1 + 0x3e0c))
              (param_5,param_6,param_7,iVar1,*(int *)(param_1 + 0xb4),
               *(int *)(param_1 + 0xbc),*(int *)(param_1 + 0xc0),0,*(int *)(param_1 + 0xcc),
               *(int *)(param_1 + 0xd0),*(int *)(param_1 + 0x3b94));
  }
  if (iVar1 == 2) {
    (*(Cb10 *)(param_1 + 0x3e10))
              (param_5,param_6,param_7,*(int *)(param_1 + 0xb4),
               *(int *)(param_1 + 0xbc),*(int *)(param_1 + 0xc0),
               *(int *)(param_1 + 200),*(int *)(param_1 + 0xcc),*(int *)(param_1 + 0xd0),*(int *)(param_1 + 0x3b94));
  }
}
