extern void fn_824B1D10(void *);
extern float fn_824B1E20(void *);
void fn_824B1C60(char *obj) {
  char *target;
  fn_824B1D10(obj);
  target = *(char **)(obj + 0x3c);
  *(float *)(target + 0x1c) = fn_824B1E20(obj);
}
