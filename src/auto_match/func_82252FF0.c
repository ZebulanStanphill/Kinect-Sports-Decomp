typedef struct Embed_82252FF0 { void *vt; } Embed_82252FF0;

typedef struct Sub_82252FF0 {
  void *vt;
  struct Sub_82252FF0 *a;
  struct Sub_82252FF0 *b;
  int c;
  int d;
  int pad14[5];
  int f28;
  int f2c;
  Embed_82252FF0 obj;
} Sub_82252FF0;

typedef struct Obj_82252FF0 {
  void *vt;
  char pad[0x44];
  Sub_82252FF0 sub;
} Obj_82252FF0;

extern char lbl_82197100[];
extern char lbl_821AEC0C[];
extern char lbl_821B665C[];
extern Obj_82252FF0 *fn_8265C9E0(int);
extern void fn_8288B668(Obj_82252FF0 *, int);
extern void fn_8289D6D0(Embed_82252FF0 *, int);

Obj_82252FF0 *fn_82252FF0(int param_1)
{
  Obj_82252FF0 *p;
  Sub_82252FF0 *s;

  p = fn_8265C9E0(0xd0);
  if (p != 0) {
    fn_8288B668(p, param_1);
    p->vt = lbl_821B665C;
    s = &p->sub;
    s->b = (Sub_82252FF0 *)((char *)s + 4);
    s->c = 0;
    s->a = (Sub_82252FF0 *)((char *)s + 4);
    s->d = param_1;
    s->f28 = 0;
    s->vt = lbl_821AEC0C;
    fn_8289D6D0(&s->obj, 4);
    s->obj.vt = lbl_82197100;
    return p;
  }
  return 0;
}
