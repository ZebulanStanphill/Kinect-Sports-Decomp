extern void fn_8280DB80(float *, float *);
extern void fn_8280DE18(float *, float *);
extern void fn_8280E398(int, float *, float *);
extern float lbl_8201E040;

void fn_8280E4F0(int param_1, float *param_2, int param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float q[4];

  fn_8280E398(param_1, param_2, q);
  fn_8280DE18(q, q);
  fn_8280E398(param_3, param_2, param_4);
  fn_8280DE18(param_4, param_4);
  q[0] = (*param_4 + q[0]) * lbl_8201E040;
  q[1] = (param_4[1] + q[1]) * lbl_8201E040;
  q[2] = (param_4[2] + q[2]) * lbl_8201E040;
  q[3] = (param_4[3] + q[3]) * lbl_8201E040;
  fn_8280DB80(q, q);
  fVar1 = param_2[3];
  fVar2 = param_2[1];
  fVar3 = *param_2;
  fVar4 = param_2[2];
  param_4[2] = -(fVar2 * q[0] - (fVar4 * q[3] + fVar3 * q[1] + fVar1 * q[2]));
  param_4[1] = -(fVar3 * q[2] - (fVar4 * q[0] + fVar1 * q[1] + fVar2 * q[3]));
  param_4[3] = -(fVar4 * q[2] - -(fVar2 * q[1] - (fVar1 * q[3] - fVar3 * q[0])));
  *param_4 = -(fVar4 * q[1] - (fVar2 * q[2] + fVar3 * q[3] + fVar1 * q[0]));
}
