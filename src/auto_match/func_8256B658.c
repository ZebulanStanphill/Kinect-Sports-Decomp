extern char *fn_82569B10(void);
extern void fn_8256B310(void *);

typedef struct Ring_8256B658 {
  unsigned short size;
  unsigned short cap;
  unsigned short f4;
  unsigned short idx;
  char *data;
} Ring_8256B658;
typedef struct Ctx_8256B658 {
  char pad[0x70];
  Ring_8256B658 *ring;
  char tag;
} Ctx_8256B658;
typedef struct Slot_8256B658 {
  void *obj;
  char tag;
} Slot_8256B658;
typedef struct Obj_8256B658 {
  int pad0[3];
  void *f0c;
  int pad1[6];
  unsigned char a : 1;
  unsigned char b : 1;
  unsigned char c : 1;
  unsigned char d : 5;
} Obj_8256B658;

static void Slot_set_8256B658(Slot_8256B658 *s, void *o, char t) {
  s->obj = o;
  s->tag = t;
}

void fn_8256B658(Obj_8256B658 *o) {
  Ring_8256B658 *r;
  int next;
  Slot_8256B658 *s;
  if (o->f0c != 0) {
    if (o->a == 0 && o->c == 0) {
      o->a = 1;
      r = ((Ctx_8256B658 *)fn_82569B10())->ring;
      if (r->idx == r->cap) {
        r->f4 = 0;
        r->idx = 0;
      } else {
        r->idx = (r->idx + 1) % r->cap;
      }
      s = (Slot_8256B658 *)(r->data + r->size * r->idx);
      fn_8256B310(o);
      Slot_set_8256B658(s, o, ((Ctx_8256B658 *)fn_82569B10())->tag + 4);
    }
  }
}
