extern int fn_8267C838(int);
extern int fn_8267CA08(int);
extern int fn_8267D840(int, int *);
extern int fn_82774430(int *, int *);

void fn_8267DD08(int *param_1, int param_2) {
  int *sub = param_1 + 1;
  fn_8267C838(sub[4]);
  fn_82774430(param_1, &param_2);
  if (*(unsigned **)param_1 == 0 || **(unsigned **)param_1 == 0) {
    fn_8267CA08(param_1[6]);
  }
  fn_8267D840(sub[4], sub);
}
