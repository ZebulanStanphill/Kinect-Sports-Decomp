extern void fn_82E50D88(void *);
extern void fn_82E50FA0(void *);
extern int fn_82E644B8(void *, int, unsigned *);
extern int fn_82E64450(void *, unsigned, unsigned *);
static __forceinline int lookup1_82E64E30(void *self, int index) {
  unsigned p;
  return fn_82E644B8(self, index, &p) ? p : 0;
}
static __forceinline int lookup2_82E64E30(void *self, unsigned index) {
  unsigned p;
  return fn_82E64450(self, index, &p) ? p : 0;
}
unsigned fn_82E64E30(char *self, unsigned index, unsigned *out) {
  unsigned result = 0;
  unsigned temp;
  int data;
  fn_82E50D88(self + 12);
  if (!out) {
    result = 0x80070057;
    goto done;
  }
  if (*(int *)(self + 0xb8) == -1) {
    result = 0x80004005;
    goto done;
  }
  data = lookup1_82E64E30(self + 0x4c, *(int *)(self + 0xb8));
  if (!data) {
    result = 0x80004003;
    goto done;
  }
  if (index >= *(unsigned *)(data + 0x6c)) {
    result = 0x80070057;
    goto done;
  }
  data = lookup2_82E64E30((void *)(data + 4), index);
  if (!data) {
    result = 0x80004003;
    goto done;
  }
  out[0] = ((unsigned *)data)[0];
  out[1] = ((unsigned *)data)[1];
  out[2] = ((unsigned *)data)[2];
  out[3] = ((unsigned *)data)[3];
  out[4] = ((unsigned *)data)[4];
done:
  fn_82E50FA0(self + 12);
  return result;
}
