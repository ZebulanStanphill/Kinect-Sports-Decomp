typedef struct Obj2_83036908 { char pad[0x80]; char sub[4]; } Obj2_83036908;
typedef struct Ent_83036908 { Obj2_83036908 *a; Obj2_83036908 *b; unsigned int key; int pad; } Ent_83036908;
typedef struct Tab_83036908 { Ent_83036908 *e; int pad4[2]; unsigned char count; unsigned char width; } Tab_83036908;
extern int *lbl_831BC770;
extern void fn_830245A0(Obj2_83036908 *);
extern void fn_83024470(Obj2_83036908 *);
extern void fn_830224E8(void *);
extern void fn_82FA5190(int *, Obj2_83036908 *);

static __inline unsigned int Find_83036908(Tab_83036908 *t, unsigned int key)
{
  unsigned int w = t->width;
  unsigned int i = 0;
  int off;
  Ent_83036908 *e;
  if (w != 0) {
    off = 0;
    e = t->e;
    do {
      if (e->key == key) {
        break;
      }
      i = i + 1;
      off = off + 0x10;
      e = (Ent_83036908 *)((char *)t->e + off);
    } while (i < w);
  }
  return i;
}

int fn_83036908(Tab_83036908 *t, unsigned int idx, unsigned int key)
{
  unsigned int i;
  Ent_83036908 *e;

  if ((idx & 0xff) >= t->count) {
    return 2;
  }
  i = Find_83036908(t, key);
  if (i == t->width) {
    return 2;
  }
  e = t->e + (t->width * (idx & 0xff) + i);
  if (e->b != 0) {
    fn_830245A0(e->b);
    fn_83024470(e->b);
    fn_830224E8(e->b->sub);
    fn_82FA5190(lbl_831BC770, e->b);
    e->b = 0;
  }
  if (e->a != 0) {
    fn_830245A0(e->a);
    fn_83024470(e->a);
    fn_830224E8(e->a->sub);
    fn_82FA5190(lbl_831BC770, e->a);
    e->a = 0;
  }
  return 1;
}
