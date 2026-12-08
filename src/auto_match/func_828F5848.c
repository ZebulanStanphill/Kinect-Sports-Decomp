unsigned int fn_828F5848(void *ctx, const char *src, unsigned int len,
                         char *dst, unsigned int size) {
  unsigned int n;
  int esc;
  int inq;
  unsigned int i;

  n = 0;
  esc = 0;
  inq = 0;
  for (i = 0; i < len; i++) {
    if (*src == '"') {
      if (dst != 0 && n < size) {
        dst[n] = '\\';
      }
      n++;
      if (!esc) {
        inq = !inq;
      }
    }
    esc = 0;
    if (inq && *src == '\\') {
      if (dst != 0 && n < size) {
        dst[n] = '\\';
      }
      n++;
      esc = 1;
    }
    if (dst != 0 && n < size) {
      dst[n] = *src;
    }
    n++;
    src++;
  }
  return n;
}
