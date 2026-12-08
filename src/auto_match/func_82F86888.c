typedef struct LDouble_82F86888 {
  unsigned char ld[10];
} LDouble_82F86888;

typedef struct Dbl_82F86888 {
  double x;
} Dbl_82F86888;

typedef struct Fos_82F86888 {
  short exp;
  char sign;
  char ndigits;
  char man[24];
} Fos_82F86888;

typedef struct Flt_82F86888 {
  int sign;
  int decpt;
  int flag;
  char *mantissa;
} Flt_82F86888;

extern void fn_82F867A8(LDouble_82F86888 *out, Dbl_82F86888 *in);
extern int fn_82F88DE8(LDouble_82F86888 ld, int digits, int mode,
                       Fos_82F86888 *fos);
extern int fn_82F664B0(char *dst, unsigned int size, const char *src);
extern __declspec(noreturn) void fn_82F63C78(const unsigned short *a,
                                             const unsigned short *b,
                                             const unsigned short *c,
                                             unsigned int d, unsigned int e);

Flt_82F86888 *fn_82F86888(Dbl_82F86888 x, Flt_82F86888 *flt, char *resultstr,
                          unsigned int resultsize) {
  LDouble_82F86888 ld;
  Fos_82F86888 fos;

  fn_82F867A8(&ld, &x);
  flt->flag = fn_82F88DE8(ld, 0x11, 0, &fos);
  flt->sign = fos.sign;
  flt->decpt = fos.exp;
  if (fn_82F664B0(resultstr, resultsize, fos.man) == 0) {
    flt->mantissa = resultstr;
    return flt;
  }
  fn_82F63C78(0, 0, 0, 0, 0);
}
