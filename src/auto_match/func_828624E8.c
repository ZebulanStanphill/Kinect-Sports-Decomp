typedef struct Rec_828624E8 { int a; int pad4; unsigned short s; unsigned short pad; int c; int d; int e; float f; int g; int h; int i; } Rec_828624E8;
typedef struct Ent_828624E8 { char pad[0x30]; int off; } Ent_828624E8;
typedef struct Sec_828624E8 { int pad0; Ent_828624E8 *ents; unsigned short n; unsigned short pad8; Rec_828624E8 *base; int pad10; } Sec_828624E8;
typedef struct Obj_828624E8 { char pad[0x3c]; Sec_828624E8 *secs; unsigned short n; } Obj_828624E8;
void fn_828624E8(Obj_828624E8 *o, int src, int dst)
{
  int i = 0, j, eo, so = 0;
  if (o->n != 0) {
    do {
      Rec_828624E8 *base;
      Rec_828624E8 *s, *d;
      j = 0;
      base = o->secs[i].base;
      s = (Rec_828624E8 *)((char *)base + src);
      d = (Rec_828624E8 *)((char *)base + dst);
      d->a = s->a;
      d->s = s->s;
      d->c = s->c;
      d->d = s->d;
      d->e = s->e;
      d->f = s->f;
      d->g = s->g;
      d->h = s->h;
      d->i = s->i;
      if (o->secs[i].n != 0) {
        eo = 0;
        do {
          int off = ((Ent_828624E8 *)((char *)o->secs[i].ents + eo))->off;
          j++;
          eo += 0x34;
          *((char *)off + dst) = *((char *)off + src);
        } while (j < o->secs[i].n);
      }
      i++; so += 0x14;
    } while (i < o->n);
  }
}
