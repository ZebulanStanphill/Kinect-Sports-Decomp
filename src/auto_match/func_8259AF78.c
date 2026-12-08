typedef struct Pair_8259AF78 { unsigned first; unsigned second; } Pair_8259AF78;
typedef struct Node_8259AF78 { char pad[0xc]; unsigned f0c; } Node_8259AF78;
typedef struct Rec_8259AF78 { int f0; unsigned f4; } Rec_8259AF78;
extern int fn_822315A0(unsigned);
extern int fn_823F2E20();
extern int fn_82517978();
extern int fn_82517A50();
extern int fn_8259BB38();
extern int fn_8259C5D8();
extern int fn_8259C738();
extern int fn_827D98C0();
extern int fn_82A1BB18();
extern int lbl_83281104;

void fn_8259AF78(int param_1, int param_2, unsigned param_3, Rec_8259AF78 *param_4,
                 unsigned *param_5, int param_6)
{
  int lVar1;
  Node_8259AF78 *nd;
  Pair_8259AF78 pr;
  int q = param_1 + 0x60;

  lVar1 = fn_82A1BB18();
  fn_8259C5D8(q, 1, lVar1 + 1);
  fn_82517A50(param_6, param_4);
  *param_5 = param_3;
  if ((param_4->f0 == 0) || (fn_827D98C0(param_4->f0) != lbl_83281104)) {
    fn_8259BB38(&pr, param_1 + 0x34, param_2);
    if (*(unsigned *)(param_1 + 0x38) != (unsigned)(nd = (Node_8259AF78 *)pr.first)) {
      pr.first = 0;
      pr.second = 0;
      fn_82517978(&pr, *(int *)(param_1 + 4), *(int *)(param_1 + 8), 1);
      fn_823F2E20(param_6, &pr);
      if (pr.second != 0) {
        fn_822315A0(pr.second);
      }
      *param_5 = nd->f0c;
    }
  }
  fn_82A1BB18();
  fn_8259C738(q);
  if (param_4->f4 != 0) {
    fn_822315A0(param_4->f4);
  }
}
