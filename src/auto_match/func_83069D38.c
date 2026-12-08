typedef struct Obj_83069D38 { char pad[0x30]; unsigned f30; unsigned f34; } Obj;
typedef struct Foo { char pad[0x10]; int h; char pad2[0x54]; char s68[0x30]; char l98[1]; } Foo;
typedef struct Node { void *vt; char pad[0x40]; Obj *owner; } Node;
extern unsigned char fn_83068418(void);
extern void fn_8305D6B8(int, void *);
extern int fn_8305D680(int);
extern void fn_8305D830(int, int, void *);
extern int fn_83066928(void *, void *, float, int);
extern void *fn_8265C9E0(int);
extern void fn_8305F2E8(Node *);
extern void fn_8305E0F8(Node *, void *);
extern void fn_8305EC98(Node *, void *);
extern void fn_8257A9F0(void *, Node **);
extern char lbl_8217E6BC[];

int fn_83069D38(Obj *self, void *a, float x, Foo *foo)
{
  int h;
  int i;
  unsigned char ok;
  Node *n;
  struct { Node *list[2]; char buf1[24]; char buf2[32]; } L;
  if (fn_83068418() == 0 && (self->f34 == 0 || self->f30 == 0))
    return 0;
  h = foo->h;
  fn_8305D6B8(h, L.buf1);
  ok = 1;
  i = 0;
  if (fn_8305D680(h) > 0) {
    do {
      fn_8305D830(h, i, L.buf2);
      if (fn_83066928(L.buf2, a, x, 0) == 5) {
        ok = 0;
        break;
      }
      i++;
    } while (i < fn_8305D680(h));
  }
  if (ok) {
    n = fn_8265C9E0(0x48);
    if (n != 0) {
      fn_8305F2E8(n);
      n->vt = lbl_8217E6BC;
    } else {
      n = 0;
    }
    L.list[0] = n;
    fn_8305E0F8(n, foo->s68);
    fn_8305EC98(n, a);
    n->owner = self;
    fn_8257A9F0(foo->l98, L.list);
  }
  return 1;
}
