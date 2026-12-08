typedef struct Inner_822EFA58 {
  char pad[0x24];
  int v;
} Inner_822EFA58;
typedef struct Obj_822EFA58 {
  char pad[0xc];
  Inner_822EFA58 *inner;
  void *h;
} Obj_822EFA58;
extern void fn_822E5640(Inner_822EFA58 *);
extern void fn_822E5710(Inner_822EFA58 *);
extern void fn_822E57D8(Inner_822EFA58 *);
extern int fn_82397ED8(void *);
extern int fn_82397F88(void *);

void fn_822EFA58(Obj_822EFA58 *param_1) {
  if (param_1->inner->v == 0 || fn_82397F88(param_1->h) != 0) {
    fn_822E5640(param_1->inner);
  }
  if (param_1->inner->v == 0 && fn_82397ED8(param_1->h) == 0) {
    fn_822E57D8(param_1->inner);
  }
  if (fn_82397F88(param_1->h) != 0 || fn_82397ED8(param_1->h) != 0) {
    fn_822E5710(param_1->inner);
  }
}
