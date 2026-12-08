typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
  float f[4];
} __vector4;

__vector4 __vspltish(int value);
__vector4 __vslb(__vector4 a, __vector4 b);
__vector4 __vaddshs(__vector4 a, __vector4 b);

void fn_830C06C0(__vector4 *samples, int width) {
  __vector4 shift = __vspltish(15);
  __vector4 bias = __vslb(shift, shift);

  if (width != 32) {
    if (width == 64) {
      __vector4 v0 = __vaddshs(samples[0], bias);
      __vector4 v1 = __vaddshs(samples[1], bias);
      __vector4 v2 = __vaddshs(samples[2], bias);
      __vector4 v3 = __vaddshs(samples[3], bias);
      __vector4 v4 = __vaddshs(samples[4], bias);
      __vector4 v5 = __vaddshs(samples[5], bias);
      __vector4 v6 = __vaddshs(samples[6], bias);
      __vector4 v7 = __vaddshs(samples[7], bias);

      samples[1] = v1;
      samples[2] = v2;
      samples[3] = v3;
      samples[4] = v4;
      samples[5] = v5;
      samples[6] = v6;
      samples[7] = v7;
      samples[0] = v0;
    }
  } else {
    __vector4 v0 = __vaddshs(samples[0], bias);
    __vector4 v1 = __vaddshs(samples[1], bias);
    __vector4 v2 = __vaddshs(samples[2], bias);
    __vector4 v3 = __vaddshs(samples[3], bias);

    samples[0] = v0;
    samples[1] = v1;
    samples[2] = v2;
    samples[3] = v3;
  }
}
