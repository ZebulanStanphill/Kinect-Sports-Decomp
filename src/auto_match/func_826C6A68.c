struct VT_826C6A68 { int p0[2]; int (*f8)(void *); int p3[9]; void (*f30)(void *, float); };
struct VO_826C6A68 { struct VT_826C6A68 *vt; };
struct Item_826C6A68 { int p0; int refs; struct VO_826C6A68 *obj; };
struct List_826C6A68 { int p0[2]; int items; unsigned count; };
struct Sub_826C6A68 { char p0[0x66]; unsigned char flags; char p1; struct VO_826C6A68 vo; };
struct Obj_826C6A68 { char p0[0xa8]; int subs; unsigned nsubs; char p1[0x104]; struct List_826C6A68 *list; };
extern float fn_826C53D0(void);
extern void *fn_826BD928(void *);
extern void fn_8267C498(void *);
void fn_826C6A68(struct Obj_826C6A68 *p)
{
  unsigned i;
  int off;
  if (p->list != 0) {
    float f = fn_826C53D0();
    i = 0;
    if (p->list->count > 0) {
      off = 0;
      do {
        int items = p->list->items;
        int e = *(int *)(items + off);
        struct Item_826C6A68 *it;
        if (e != 0) ((struct Item_826C6A68 *)e)->refs++;
        it = *(struct Item_826C6A68 **)(items + off);
        it->obj->vt->f30(it->obj, f);
        fn_8267C498(it);
        i++;
        off += 4;
      } while (i < p->list->count);
    }
    i = 0;
    if (p->nsubs > 0) {
      off = 0;
      do {
        struct Sub_826C6A68 *s = *(struct Sub_826C6A68 **)(p->subs + off);
        if (s->flags & 0x80) {
          if (s->vo.vt->f8(&s->vo) == 2) fn_826C6A68(fn_826BD928(&s->vo));
        }
        i++;
        off += 4;
      } while (i < p->nsubs);
    }
  }
}
