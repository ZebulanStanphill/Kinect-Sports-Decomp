typedef struct Buf_82766450 {
  int pad[3];
  signed char **pages;
} Buf_82766450;

int fn_82766450(Buf_82766450 **param_1, unsigned int pos, int *out) {
  signed char **pages = (*param_1)->pages;
  int v = pages[pos >> 12][pos & 0xfff];

  if ((v & 1) == 0) {
    *out = v >> 1;
    return 1;
  }
  pos = pos + 1;
  *out = (pages[pos >> 12][pos & 0xfff] << 7) | ((v >> 1) & 0x7f);
  return 2;
}
