extern void fn_82EEDC68(void *a, int b);
extern void fn_82F40650(void *a, int b);
extern void fn_82F40C90(void *a);
extern char lbl_82160134[];
extern char lbl_82160160[];
extern char lbl_821601B4[];
extern char lbl_821601C8[];
extern char lbl_821601DC[];
extern char lbl_82163010[];

int *fn_82EECAE0(int *param_1, int param_2, int param_3, int param_4,
                 unsigned int param_5)
{
  if (param_5 != 0) {
    param_1[2] = (int)lbl_821601DC;
    param_1[0x17] = (int)lbl_82163010;
    fn_82F40C90(param_1 + 0x13);
    fn_82EEDC68(param_1 + 0x16, 0);
  }
  fn_82F40650(param_1 + 1, 0);
  param_1[0] = (int)lbl_821601C8;
  param_1[1] = (int)lbl_821601B4;
  *(int *)((int)param_1 + *(int *)(param_1[2] + 4) + 8) = (int)lbl_82160160;
  *(int *)((int)param_1 + *(int *)(param_1[2] + 8) + 8) = (int)lbl_82160134;
  *(int *)((int)param_1 + *(int *)(param_1[2] + 4) + 4) = *(int *)(param_1[2] + 4) - 0x44;
  *(int *)((int)param_1 + *(int *)(param_1[2] + 8) + 4) = *(int *)(param_1[2] + 8) - 0x50;
  param_1[0xd] = 1;
  param_1[0xe] = param_2;
  param_1[0xf] = param_3;
  param_1[0x10] = param_4;
  param_1[0x11] = 0;
  *(int *)((int)param_1 + *(int *)(param_1[2] + 4) + 0xc) = 3;
  return param_1;
}
