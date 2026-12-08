typedef struct Obj4_828DE2E8 { char pad[0x38]; unsigned int f38; } Obj4_828DE2E8;
typedef struct A_828DE2E8 { int p0, p4; int id8; } A_828DE2E8;
typedef struct B_828DE2E8 { int p0; int f4; } B_828DE2E8;
typedef struct El_828DE2E8 { A_828DE2E8 *a; int pad4; void *b; int padc; } El_828DE2E8;
typedef struct Msg_828DE2E8 {
  char pad[0x80];
  unsigned __int64 f80;
  unsigned int f88;
  unsigned int f8c;
  char f90[8];
  char f98[16];
  char fa8[0x24];
  char pad_cc[0xd0 - 0xa8 - 0x24];
  El_828DE2E8 *v1b;
  El_828DE2E8 *v1e;
  char pad_d8[8];
  El_828DE2E8 *v2b;
  El_828DE2E8 *v2e;
  char pad_e8[8];
  char sub[1];
} Msg_828DE2E8;
extern void *fn_8288A398(void);
extern void fn_8223C478(void *, int, int);
extern void fn_828E9DB8(void *, unsigned int, int);
extern void fn_828E9F18(void *, unsigned __int64, int);
extern void fn_828EA2D8(void *, void *, int);
extern void fn_828BB820(void *, void *);
extern void fn_828AC880(void *, void *);

static void Put(void *w, unsigned int v, int n)
{
  fn_8223C478(w, n, 0);
  fn_828E9DB8(w, v, n);
}

static void Put64(void *w, unsigned __int64 v, int n)
{
  fn_8223C478(w, n, 0);
  fn_828E9F18(w, v, n);
}

void fn_828DE2E8(Msg_828DE2E8 *m, void *w)
{
  El_828DE2E8 *e;
  Obj4_828DE2E8 *p = (Obj4_828DE2E8 *)fn_8288A398();
  Put(w, p->f38, 0x20);
  Put64(w, m->f80, 0x40);
  Put(w, m->f88, 8);
  Put(w, m->f8c, 8);
  fn_8223C478(w, 0x40, 0);
  fn_828EA2D8(w, m->f90, 8);
  fn_8223C478(w, 0x80, 0);
  fn_828EA2D8(w, m->f98, 0x10);
  fn_8223C478(w, 0x120, 0);
  fn_828EA2D8(w, m->fa8, 0x24);
  Put(w, m->v1e - m->v1b, 0x20);
  for (e = m->v1b; e != m->v1e; e++) {
    Put(w, e->a->id8, 0x20);
    Put(w, ((B_828DE2E8 *)e->b)->f4, 0x20);
  }
  Put(w, m->v2e - m->v2b, 0x20);
  for (e = m->v2b; e != m->v2e; e++) {
    Put(w, e->a->id8, 0x20);
    fn_828BB820(e->b, w);
  }
  fn_828AC880(m->sub, w);
}
