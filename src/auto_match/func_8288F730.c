extern int fn_8265C9E0();
extern int fn_8288B2D8();
extern int fn_8288C1B8();
extern int fn_8288CBD8();
extern int fn_8288CD40();
extern int fn_82897B50();
extern int fn_82897BA8();
extern int fn_828A12E8();
extern int fn_828B55B0();
extern int fn_828B55F8();
extern int fn_828C7F70();
extern int fn_828E9D90();
extern int fn_828E9DA8();
extern int fn_828E9FF8();

void fn_8288F730(int p1, int p2, int p3, int p4, int p5)
{
  int iVar1;
  int *piVar5;
  unsigned char cVar8;
  int uVar3;
  int iVar6;
  int iVar7;
  unsigned uVar4;
  unsigned uVar9;
  unsigned uVar10;
  struct { unsigned first; unsigned second; } sp;
  unsigned char buf[8];

  sp.second = fn_828B55F8(p2);
  piVar5 = (int *)fn_8288CD40(buf, fn_828A12E8(p1) + 0x94, &sp.second);
  iVar1 = *(int *)(*piVar5 + 0x40);
  uVar9 = *(unsigned *)(iVar1 + 8);
  fn_8288C1B8(p5, uVar9);
  uVar10 = 0;
  if (uVar9 != 0) {
    do {
      sp.first = 0;
      fn_8288B2D8(iVar1, uVar10);
      cVar8 = fn_82897BA8();
      if (cVar8 == 0) {
        sp.second = 0;
        uVar3 = fn_828B55F8(p2);
        fn_82897B50(p1, uVar3, uVar10, 1, &sp.second);
        iVar6 = fn_828E9DA8(p4);
        iVar7 = fn_828E9D90(p4);
        if (0 < iVar6 - iVar7 && fn_828E9FF8(p4, 1) != 0) {
          uVar4 = fn_8265C9E0(0x24);
          if (uVar4 == 0) {
            sp.first = 0;
          } else {
            sp.first = fn_828C7F70(uVar4, p1, p3, p4, sp.second);
          }
        }
      }
      fn_8288CBD8(p5, &sp.first);
      uVar10++;
    } while (uVar10 < uVar9);
  }
  fn_828B55B0(p2);
}
