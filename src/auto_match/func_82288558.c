typedef struct {
  void *first;
  void *rep;
} SP_82288558;
typedef struct {
  int **o0;
} Slot_82288558;
extern void fn_822315A0(void *);
extern void fn_82517978(SP_82288558 *, int, void *, int);
extern void fn_826728E8(void *, int, int);
extern int lbl_831CEE78[];

typedef struct {
  int **sub;
} Ent_82288558;
typedef struct {
  char pad[0x61c];
  Ent_82288558 *e61c;
} Dummy_82288558;

static int Pick(char *o, int off) {
  return **(int **)(*(int *)(o + off) + 0xb0);
}

typedef struct {
  int a0;
  void *a1;
} Arg_82288558;
void fn_82288558(char *o, Arg_82288558 *a) {
  SP_82288558 sp;
  int v;
  sp.first = 0;
  sp.rep = 0;
  v = Pick(o, 0x61c);
  fn_82517978(&sp, a->a0, a->a1, 0);
  fn_826728E8(sp.first, lbl_831CEE78[0], v);
  if (sp.rep != 0)
    fn_822315A0(sp.rep);
  sp.first = 0;
  sp.rep = 0;
  v = Pick(o, 0x634);
  fn_82517978(&sp, a->a0, a->a1, 0);
  fn_826728E8(sp.first, lbl_831CEE78[1], v);
  if (sp.rep != 0)
    fn_822315A0(sp.rep);
  sp.first = 0;
  sp.rep = 0;
  v = Pick(o, 0x64c);
  fn_82517978(&sp, a->a0, a->a1, 0);
  fn_826728E8(sp.first, lbl_831CEE78[2], v);
  if (sp.rep != 0)
    fn_822315A0(sp.rep);
  sp.first = 0;
  sp.rep = 0;
  v = Pick(o, 0x664);
  fn_82517978(&sp, a->a0, a->a1, 0);
  fn_826728E8(sp.first, lbl_831CEE78[3], v);
  if (sp.rep != 0)
    fn_822315A0(sp.rep);
  if (a->a1 != 0)
    fn_822315A0(a->a1);
}
