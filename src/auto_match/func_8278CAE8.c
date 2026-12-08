typedef struct Obj_8278CAE8 {
  void *vt;
  int refs;
} Obj_8278CAE8;

typedef struct Ent_8278CAE8 {
  int next;
  unsigned hash;
  Obj_8278CAE8 *value;
} Ent_8278CAE8;

typedef struct Tbl_8278CAE8 {
  int count;
  unsigned mask;
  Ent_8278CAE8 e[1];
} Tbl_8278CAE8;

typedef struct Map_8278CAE8 {
  Tbl_8278CAE8 *t;
} Map_8278CAE8;

typedef struct Iter_8278CAE8 {
  Map_8278CAE8 *m;
  unsigned idx;
} Iter_8278CAE8;

extern void fn_8267C498(Obj_8278CAE8 *);
extern unsigned fn_8278BDD0(void *, Obj_8278CAE8 *);
extern unsigned char fn_8278B6F0(Obj_8278CAE8 *, Obj_8278CAE8 *);

void fn_8278CAE8(Iter_8278CAE8 *it)
{
  Map_8278CAE8 *m = it->m;
  int idx = it->idx;
  Tbl_8278CAE8 *t = m->t;
  Obj_8278CAE8 *key = t->e[idx].value;
  char buf[8];
  int cur = fn_8278BDD0(buf, key) & t->mask;
  Ent_8278CAE8 *e = &t->e[cur];
  int h;
  int prev;

  if (e->next != -2 && e->hash == cur) {
    h = cur;
    prev = -1;
    for (;;) {
      if (e->hash == h) {
        Obj_8278CAE8 **pv = &e->value;
        if (fn_8278B6F0(*pv, key) != 0) {
          if (cur != idx)
            return;
          if (h == cur) {
            if (e->next != -1) {
              Ent_8278CAE8 *n = &t->e[e->next];
              if (*pv != 0)
                fn_8267C498(*pv);
              e->next = -2;
              e->next = n->next;
              e->hash = n->hash;
              {
                Obj_8278CAE8 *nv = n->value;
                if (nv != 0)
                  nv->refs = nv->refs + 1;
              }
              *pv = n->value;
              it->idx = it->idx - 1;
              e = n;
            }
          } else {
            t->e[prev].next = e->next;
          }
          if (e->value != 0)
            fn_8267C498(e->value);
          e->next = -2;
          m->t->count = m->t->count - 1;
          return;
        }
      }
      prev = cur;
      cur = e->next;
      if (cur == -1)
        break;
      e = &t->e[cur];
    }
  }
}
