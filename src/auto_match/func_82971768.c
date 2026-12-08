typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
typedef struct Rec_82971768 { unsigned w; unsigned fl; } Rec_82971768;
typedef struct Ent_82971768 { unsigned w; unsigned idx; char pad[0xc]; unsigned f14; } Ent_82971768;
typedef struct Grp_82971768 { unsigned hdr; unsigned count; unsigned *tab; unsigned n; unsigned *mem; } Grp_82971768;
typedef struct Obj_82971768 {
  char p0[8]; unsigned n1; unsigned n2;
  Rec_82971768 **recs; Ent_82971768 **ents; Grp_82971768 **grps;
} Obj_82971768;
extern int fn_8296CF68(Obj_82971768 *);
extern int fn_829655B8(Obj_82971768 *, unsigned);

int fn_82971768(Obj_82971768 *o)
{
  unsigned i, k, kind, w;
  Ent_82971768 *e;
  Rec_82971768 *r;
  Grp_82971768 *g;

  fn_8296CF68(o);
  for (i = 0; i < o->n1; i++) {
    e = o->ents[i];
    w = e->w;
    r = o->recs[e->idx];
    e->w = w & 0xffffffdf;
    if ((r->fl & 0x10) != 0 && (r->fl & 0x200) == 0) {
      e->w = (w & 0xffffffdf) | 0x20;
    }
    if ((r->fl & 0x800) != 0) {
      e->w = e->w | 0x20;
    }
  }
  for (i = 0; i < o->n2; i++) {
    g = o->grps[i];
    w = g->hdr;
    kind = w & 0xfff00000;
    if (kind != 0) {
      if (kind == 0x50100000 || kind == 0x11000000 || kind == 0x11200000 || (w & 0xf0000000) == 0x60000000) {
        for (k = 0; k < g->n; k++) {
          o->ents[g->mem[k]]->w = o->ents[g->mem[k]]->w | 0x20;
        }
      } else if (kind == 0x10f00000 || kind == 0x11100000 || kind == 0x11400000) {
        for (k = 0; k < g->n; k++) {
          o->ents[g->mem[k]]->w = o->ents[g->mem[k]]->w | 0x20;
        }
      } else {
        unsigned cnt;
        unsigned kk;
        for (k = 0; k < g->n; k++) {
          e = o->ents[g->mem[k]];
          if ((o->recs[e->idx]->fl & 0x1000) != 0 && fn_829655B8(o, e->f14) != 0) {
            e = o->ents[g->mem[k]];
            e->w = e->w | 0x20;
          }
        }
        cnt = g->n;
        kk = g->hdr & 0xf0000000;
        if (kk < 0x10000000 || 0x40000000 < kk) {
          unsigned nn = g->count;
          for (k = 0; k < nn; k++) {
            if (fn_829655B8(o, g->tab[k]) != 0) {
              for (kk = 0; kk < cnt; kk++) {
                e = o->ents[g->mem[kk]];
                e->w = e->w | 0x20;
              }
              break;
            }
          }
        } else {
          unsigned stride = g->hdr & 0xfffff;
          unsigned rows = g->count / stride;
          for (k = 0; k < cnt; k++) {
            for (kk = 0; kk < rows; kk++) {
              if (fn_829655B8(o, g->tab[cnt * kk + k]) != 0) {
                e = o->ents[g->mem[k]];
                e->w = e->w | 0x20;
                break;
              }
            }
          }
        }
      }
    }
  }
  for (i = 0; i < o->n1; i++) {
    e = o->ents[i];
    if ((o->recs[e->idx]->fl & 0x20) != 0) {
      e->w = e->w | 0x20;
    }
  }
  return 0;
}
