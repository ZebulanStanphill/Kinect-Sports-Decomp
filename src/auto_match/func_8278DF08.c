extern void fn_8278DB90(void *, void *, unsigned);
extern void fn_8267C4C8(void *);
extern void fn_8267C4F0(void *);
extern void fn_826DAA10(void *, void *);
extern void fn_8278BEE8(void *, void *);
typedef struct Val_8278DF08 { void *p; } Val_8278DF08;
typedef struct Entry_8278DF08 { int next; unsigned hash; Val_8278DF08 value; } Entry_8278DF08;
typedef struct Table_8278DF08 { unsigned count; unsigned mask; Entry_8278DF08 e[1]; } Table_8278DF08;
typedef struct Hash_8278DF08 { Table_8278DF08 *t; } Hash_8278DF08;
void fn_8278DF08(Hash_8278DF08 *m, void *a, Val_8278DF08 *key, unsigned hv)
{
  Entry_8278DF08 *nat, *blank, *e;
  Val_8278DF08 slot;
  void *p;
  unsigned bi, ci;
  int index;
  if (m->t == 0) fn_8278DB90(m, a, 8);
  else if (m->t->count * 5 > (m->t->mask + 1) * 4) fn_8278DB90(m, a, (m->t->mask + 1) * 2);
  hv &= m->t->mask;
  m->t->count++;
  index = hv;
  nat = &m->t->e[index];
  if (nat->next == -2) {
    p = key->p;
    if (p != 0) fn_8267C4C8(p);
    nat->next = -1;
    slot.p = p;
    fn_826DAA10(&nat->value, &slot);
    if (p != 0) fn_8267C4F0(p);
  } else {
    bi = index;
    do {
      bi = (bi + 1) & m->t->mask;
      blank = &m->t->e[bi];
    } while (blank->next != -2);
    if (nat->hash == (unsigned)index) {
      if (blank != 0) {
        blank->next = nat->next;
        blank->hash = nat->hash;
        fn_826DAA10(&blank->value, &nat->value);
      }
      p = key->p;
      if (p != 0) fn_8267C4C8(p);
      slot.p = p;
      fn_8278BEE8(&nat->value, &slot);
      if (p != 0) fn_8267C4F0(p);
      nat->next = bi;
    } else {
      ci = nat->hash;
      for (;;) {
        e = &m->t->e[ci];
        if ((unsigned)e->next == (unsigned)index) break;
        ci = e->next;
      }
      if (blank != 0) {
        blank->next = nat->next;
        blank->hash = nat->hash;
        fn_826DAA10(&blank->value, &nat->value);
      }
      e->next = bi;
      p = key->p;
      if (p != 0) fn_8267C4C8(p);
      slot.p = p;
      fn_8278BEE8(&nat->value, &slot);
      if (p != 0) fn_8267C4F0(p);
      nat->next = -1;
    }
  }
  nat->hash = index;
}
