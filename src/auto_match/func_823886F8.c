extern int lbl_831DCD58[];
extern int lbl_831D1B90;
extern void *fn_8236FB68(int);
extern void fn_82508078(int, void *, int);
extern unsigned *fn_82522588(void *, unsigned);
extern void fn_8237E9D8(unsigned, int);
extern void fn_822315A0(void *);
extern void *fn_82365BD8(void *, void *);
extern void fn_8238CAC8(void *, void *);
extern void fn_8238CC68(void *, void *);

typedef struct { char pad[0xa4]; int a4; } Aux_823886F8;
typedef struct { char pad[0x30]; unsigned begin; unsigned end; } Rng_823886F8;
typedef struct { char pad[8]; Rng_823886F8 *r; } Obj_823886F8;
typedef struct { char pad[0xd8]; int d8; char pad2[0x174 - 0xdc]; int f174; } Sub_823886F8;
typedef struct { Sub_823886F8 *sub; void *ref; } Pair_823886F8;

void fn_823886F8(Obj_823886F8 *o, Pair_823886F8 *pr, char *p3, int unused, int idx)
{
  char tmpa[8];
  void *tmpb[2];
  void *v;
  unsigned it;
  Rng_823886F8 *r;
  unsigned *e;

  if (idx < 0x18 && lbl_831DCD58[idx] == 0) {
    *(int *)(p3 + 0x2e4) = 0;
    *(int *)(p3 + 0x2e8) = 0;
    *(int *)(p3 + 0x2e0) = 0x18;
    pr->sub->f174 = 1;
  } else if (pr->sub->d8 != 0) {
    Aux_823886F8 *ax = (Aux_823886F8 *)o->r;
    v = fn_8236FB68(0xb);
    if (v != 0) fn_82508078(ax->a4, v, 0);
    r = o->r;
    it = r->begin;
    if (it != r->end) {
      do {
        e = fn_82522588(tmpb, it);
        fn_8237E9D8(*e, lbl_831D1B90);
        if (tmpb[1] != 0) fn_822315A0(tmpb[1]);
        it = it + 8;
      } while (it != r->end);
    }
    fn_8238CC68(o, fn_82365BD8(tmpa, pr));
  } else {
    fn_8238CAC8(o, fn_82365BD8(tmpa, pr));
  }
  if (pr->ref != 0) fn_822315A0(pr->ref);
}
