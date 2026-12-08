extern int fn_82A6AD30(void *, void *, int);
extern int fn_82A7EB68();
extern int fn_82A7F048();
extern int fn_82A7F400();
extern int fn_82C2CED0();
extern int fn_82C2CFE8();

typedef struct Obj_82A6ADE0 {
  char pad0[0x60];
  int m60;
  int m64;
  char pad68[0x1e8 - 0x68];
  void *m1e8;
  char pad1ec[0x208 - 0x1ec];
  int m208;
} Obj_82A6ADE0;

int fn_82A6ADE0(Obj_82A6ADE0 *p) {
  fn_82A6AD30((char *)p + 0x20c, &p->m208, p->m60);
  if (p->m64 == 0) {
    p->m1e8 = (void *)fn_82C2CED0;
  } else {
    p->m1e8 = (void *)fn_82C2CFE8;
  }
  if (p->m64 == 0) {
    if (p->m60 == 0x3d) {
      p->m1e8 = (void *)fn_82A7EB68;
    } else if (p->m60 == 0x5e) {
      p->m1e8 = (void *)fn_82A7F048;
    }
  }
  if (p->m64 == 1) {
    p->m1e8 = (void *)fn_82A7F400;
  }
  return 0;
}
