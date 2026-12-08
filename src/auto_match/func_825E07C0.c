extern float lbl_821CA45C[];
extern float lbl_8218E190[];
extern float fn_8253FFE0(void);

void fn_825E07C0(int *param_1)
{
  float cur;
  float prev;
  float d;
  *(float *)(param_1[1] + 0x38) = (lbl_821CA45C[1] - *(float *)(param_1[0xc] + 0xcc)) * *(float *)(param_1[3] + 4) + *(float *)(*param_1 + 0xc0);
  if (*(int *)(param_1[9] + 0x110) != 0
      && !((cur = *(float *)(param_1[0xd] + 0x58)) < *(float *)(param_1[9] + 0x118))
      && cur < *(float *)(param_1[1] + 0x38)) {
    *(float *)(param_1[1] + 0x38) = cur;
  } else if (*(unsigned char *)(param_1[0xd] + 0x60) != 0) {
    prev = *(float *)(param_1[1] + 0x38);
    cur = *(float *)(param_1[5] + 0x38);
    *(float *)(param_1[1] + 0x38) = cur;
    d = prev - cur;
    {
      float k = fn_8253FFE0();
      float lim = lbl_8218E190[32];
      char *o = (char *)param_1[1];
      char *o2 = o;
      *(float *)(o + 0x38) = k * d + *(float *)(o2 + 0x38);
      if (!(d > lim)) {
        *(unsigned char *)(param_1[0xd] + 0x60) = 0;
      }
    }
  }
}
