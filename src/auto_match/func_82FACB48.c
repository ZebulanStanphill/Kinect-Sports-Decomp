typedef struct {
  unsigned a : 1;
  unsigned f : 1;
  unsigned type : 5;
  unsigned rest : 25;
} Flags_82FACB48;
typedef struct {
  char pad[0x14];
  Flags_82FACB48 flags;
  char pad18[4];
  unsigned short kind;
  char pad1e[0x28 - 0x1e];
  int val;
} Rec_82FACB48;
typedef struct { unsigned a, b; int c; unsigned pad[3]; } Ent_82FACB48;
typedef struct { Ent_82FACB48 *begin; Ent_82FACB48 *end; } Range_82FACB48;
typedef struct {
  char pad[0x98];
  Range_82FACB48 range;
} Info_82FACB48;
typedef struct Dev_82FACB48 { struct { char pad[0x158]; unsigned (*f158)(struct Dev_82FACB48 *); } *vt; } Dev_82FACB48;
typedef struct { char pad[0x60]; Dev_82FACB48 *dev; char pad64[8]; unsigned short *ids; } Obj_82FACB48;

extern Info_82FACB48 *fn_82FAE0B0(Dev_82FACB48 *, unsigned);
extern Rec_82FACB48 *fn_82FB1410(Info_82FACB48 *, unsigned);

int fn_82FACB48(Obj_82FACB48 *o, int ref)
{
  int best = 0;
  unsigned n = o->dev->vt->f158(o->dev) & 0xffff;
  unsigned i;
  Info_82FACB48 *info;
  Range_82FACB48 *q;
  Ent_82FACB48 *p;
  Rec_82FACB48 *t;
  int v, d, r;

  if (n != 0) {
    i = 0;
    do {
      info = fn_82FAE0B0(o->dev, i);
      q = &info->range;
      p = q->begin;
      if (p != q->end) {
        do {
          if (p->a == o->ids[i] && (t = fn_82FB1410(info, p->b)) != 0) {
            v = 0;
            d = p->c - ref;
            if (t->flags.type == 1 && ((unsigned char)t->flags.f == 0 || d < 0)) v = t->val;
            if (t->kind == 3) v = v + 0x180;
            r = v - (d >= 0 ? d : 0);
            if (best < r) best = r;
          }
          p++;
        } while (p != q->end);
      }
      i = (i + 1) & 0xffff;
    } while (i < n);
  }
  return best;
}
