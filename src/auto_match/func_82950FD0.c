typedef struct Type_82950FD0 {
  int pad0;
  unsigned int flags;
} Type_82950FD0;
typedef struct Node_82950FD0 {
  int pad0;
  int type;
  char pad8[0x18];
  double value;
  char pad28[0x14];
  unsigned int bits;
  char pad40[8];
  int rec;
  char pad4c[8];
  unsigned int a54;
  unsigned int a58;
} Node_82950FD0;
typedef struct Rec_82950FD0 {
  unsigned int head;
  int pad4;
  int *list;
  unsigned int count;
  unsigned int *ids;
} Rec_82950FD0;
typedef struct Mgr_82950FD0 {
  char pad0[0x10];
  Type_82950FD0 **types;
  Node_82950FD0 **nodes;
  Rec_82950FD0 **recs;
} Mgr_82950FD0;
extern double lbl_82005758;

int fn_82950FD0(Mgr_82950FD0 *m, int idx, Rec_82950FD0 **outRec, int *outId)
{
  Node_82950FD0 *e;
  Rec_82950FD0 *r;
  unsigned int i;
  unsigned int found;
  int *p3;
  int *p6;
  int *p7;
  int id;
  unsigned int h;
  unsigned int base;

  e = m->nodes[idx];
  if (e->a58 == e->a54 && e->rec != -1) {
    r = m->recs[e->rec];
    h = r->head;
    if ((h & 0xfff00000) == 0x20400000) {
      base = h & 0xfffff;
      found = 0xffffffff;
      i = 0;
      if (r->count != 0) {
        do {
          if (r->ids[i] == idx)
            found = i;
          i++;
        } while (i < r->count);
        if (found != 0xffffffff) {
          p3 = &r->list[found];
          p6 = &r->list[found + base];
          p7 = p6;
          if ((m->types[m->nodes[*p6]->type]->flags & 0x100) == 0) {
            id = *p3;
            p7 = p3;
            p3 = p6;
            if ((m->types[m->nodes[id]->type]->flags & 0x100) == 0)
              return 1;
          }
          if (m->nodes[*p7]->value == lbl_82005758 &&
              (m->nodes[*p3]->bits & 0x1f0000) == 0x80000) {
            *outId = *p3;
            *outRec = r;
            return 0;
          }
        }
      }
    }
  }
  return 1;
}
