extern char *strncpy(char *dst, const char *src, unsigned int n);
extern unsigned char lbl_83275D97[];

int fn_82656138(const char *name) {
  strncpy((char *)lbl_83275D97 + 0x201, name, 0x104);
  lbl_83275D97[0] = 1;
  return 1;
}
