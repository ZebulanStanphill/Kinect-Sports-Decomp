typedef __declspec(passinreg) union __vector4 {
  float f[4];
  unsigned int u[4];
} __vector4;
extern int fn_823DC1D0(const __vector4 *arr, unsigned int n, __vector4 v);
extern void fn_823DC240(const __vector4 *a, const __vector4 *b,
                        unsigned int *out);
extern int fn_823DC330(const __vector4 *a, unsigned int na, const __vector4 *b,
                       unsigned int nb, unsigned int *out);

int fn_823DC098(const __vector4 *a, unsigned int na, const __vector4 *b,
                unsigned int nb, unsigned int *out) {
  unsigned int tmp[2];
  if (na == 0 || nb == 0)
    return 0;
  if (na == 1) {
    out[1] = fn_823DC1D0(b, nb, *a);
    out[0] = 0;
    return 1;
  }
  if (nb == 1) {
    out[0] = fn_823DC1D0(a, na, *b);
    out[1] = 0;
    return 1;
  }
  if (na != nb) {
    if (na == 2) {
      if (nb == 3) {
        fn_823DC240(a, b, tmp);
        out[0] = 0;
        out[2] = 1;
        out[1] = tmp[0];
        out[3] = tmp[1];
        return 2;
      }
    } else if (na == 3 && nb == 2) {
      fn_823DC240(b, a, tmp);
      out[1] = 0;
      out[3] = 1;
      out[0] = tmp[0];
      out[2] = tmp[1];
      return 2;
    }
  }
  return fn_823DC330(a, na, b, nb, out);
}
