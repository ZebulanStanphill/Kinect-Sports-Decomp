typedef struct Ent_8294C7E0 {
  int f0;
  unsigned int f4;
  int pad8[10];
  int f30;
} Ent_8294C7E0;

typedef struct Sub_8294C7E0 {
  unsigned int flags;
  int pad4;
  int *a;
  int padC;
  int *b;
} Sub_8294C7E0;

typedef struct Obj_8294C7E0 {
  char pad0[0x10];
  Ent_8294C7E0 **tab10;
  Ent_8294C7E0 **tab14;
  char pad18[0x104 - 0x18];
  Sub_8294C7E0 *sub;
} Obj_8294C7E0;

int fn_8294C7E0(Obj_8294C7E0 *p) {
  Sub_8294C7E0 *s = p->sub;
  Ent_8294C7E0 **t14 = p->tab14;
  Ent_8294C7E0 **t10 = p->tab10;
  unsigned int n = s->flags & 0xfffff;
  unsigned int i;

  if ((t10[t14[t14[s->a[0]]->f30]->f4]->f4 & 0x80) == 0) {
    return 1;
  }
  for (i = 0; i < n; i++) {
    int ai = p->sub->a[i];
    int bi = p->sub->b[i];
    p->tab14[bi]->f30 = p->tab14[ai]->f30;
  }
  p->sub->flags = 0;
  return 0;
}
