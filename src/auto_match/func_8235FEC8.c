extern void fn_82520158(const char *name, void *out, int flags);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_82293448(void *mem, char *ctx, void *name, char *sub);

void **fn_8235FEC8(void **out, char *ctx) {
  unsigned char name[8];
  void *mem;

  fn_82520158("ui_handiconmanager", name, 0);
  mem = fn_8265C9E0(0x1858);
  *out = mem ? fn_82293448(mem, ctx, name, ctx + 0xd30) : 0;
  return out;
}
