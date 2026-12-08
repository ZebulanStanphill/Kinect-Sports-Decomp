typedef struct Hooks_8234FC08 {
  int a, b;
  void (*fn)(const char *, const char *, int);
  int rest[9];
} Hooks_8234FC08;
typedef struct Own_8234FC08 { void *p; } Own_8234FC08;

extern Hooks_8234FC08 lbl_83276774;
extern void *lbl_8329759C;
extern void fn_822315A0(void *);
extern void fn_82242A30(void);
extern void fn_822442F0(void *);
extern void fn_8234FB60(void *);
extern void fn_82356690(void *);
extern void fn_823569A8(void *);
extern char *fn_8249ABC0(void);
extern void fn_8251FA58(void *);
extern void fn_8262FEC8(void *);
extern void fn_8265CA20(void *);

void fn_8234FC08(char *p)
{
  Own_8234FC08 *o;
  char *q;
  char *s;
  void *v;
  fn_82356690(p);
  fn_823569A8(p);
  *(int *)(fn_8249ABC0() + 0x20) = 0;
  if (*(int *)(p + 0x3e4) != 0) {
    if (lbl_83276774.fn != 0) {
      lbl_83276774.fn("olympus::sport::Sport::~Sport", "D:\\Work\\Incubation\\Olympus_Testing\\Incubation\\game\\sport\\sport.cpp", 0x1a4);
    }
    *(int *)(p + 0x3e4) = 0;
  }
  q = *(char **)(p + 0x3f4);
  if (q != 0) {
    *(int *)(q + 0x80) = 0;
    *(int *)(p + 0x3f4) = 0;
  }
  if (lbl_8329759C <= 0) {
    fn_822442F0(lbl_8329759C);
  }
  fn_82242A30();
  o = *(Own_8234FC08 **)(p + 0x90);
  if (o != 0) {
    if (o->p != 0) {
      fn_8251FA58(o->p);
      o->p = 0;
    }
    fn_8265CA20(o);
  }
  o = *(Own_8234FC08 **)(p + 0x94);
  *(int *)(p + 0x90) = 0;
  if (o != 0) {
    if (o->p != 0) {
      fn_8251FA58(o->p);
      o->p = 0;
    }
    fn_8265CA20(o);
  }
  *(int *)(p + 0x94) = 0;
  if (*(void **)(p + 0x2c0) != 0) {
    fn_8251FA58(*(void **)(p + 0x2c0));
    *(int *)(p + 0x2c0) = 0;
  }
  if (*(void **)(p + 0x2c4) != 0) {
    fn_8251FA58(*(void **)(p + 0x2c4));
    *(int *)(p + 0x2c4) = 0;
  }
  if (*(void **)(p + 0x230) != 0) {
    fn_8251FA58(*(void **)(p + 0x230));
    *(int *)(p + 0x230) = 0;
  }
  if (*(void **)(p + 0x98) != 0) {
    fn_8251FA58(*(void **)(p + 0x98));
    *(int *)(p + 0x98) = 0;
  }
  if (*(void **)(p + 0x3e0) != 0) {
    fn_8265CA20(*(void **)(p + 0x3e0));
  }
  q = *(char **)(p + 0x14);
  s = q + 0x4c0;
  if (*(void **)(q + 0x6c8) != 0) {
    fn_8262FEC8(*(void **)(q + 0x6c8));
    *(int *)(s + 0x208) = 0;
  }
  if (*(void **)(s + 0x20c) != 0) {
    fn_8262FEC8(*(void **)(s + 0x20c));
    *(int *)(s + 0x20c) = 0;
  }
  if (*(void **)(s + 0x204) != 0) {
    fn_8262FEC8(*(void **)(s + 0x204));
    *(int *)(s + 0x204) = 0;
  }
  if (*(void **)(p + 0x3d0) != 0) {
    fn_822315A0(*(void **)(p + 0x3d0));
  }
  if (*(void **)(p + 0x38c) != 0) {
    fn_822315A0(*(void **)(p + 0x38c));
  }
  s = p + 0xa0;
  if (*(void **)(p + 0x28c) != 0) {
    fn_822315A0(*(void **)(p + 0x28c));
  }
  if (*(void **)(s + 0x1e0) != 0) {
    fn_822315A0(*(void **)(s + 0x1e0));
  }
  fn_8234FB60(p + 0x40);
}
