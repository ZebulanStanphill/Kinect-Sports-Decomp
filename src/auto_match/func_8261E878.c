extern int fn_82535298(int *, int, char *, char *);
extern void fn_82536288(int *);
extern char lbl_83296BC0[];
extern char lbl_83296BD0[];
void fn_8261E878(int param_1, int *param_2)
{
  int aiStack_10;
  int *p = *(int **)(param_1 + 0x1b4);
  if (p != 0) {
   if (param_2 != 0) {
    aiStack_10 = *param_2;
    if ((aiStack_10 != 0) > 0) {
      aiStack_10 = fn_82535298(&aiStack_10, p[0x213], lbl_83296BC0, lbl_83296BD0);
      fn_82536288(&aiStack_10);
    }
   }
  }
}
