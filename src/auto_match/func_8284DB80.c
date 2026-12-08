typedef struct Item_8284DB80 { char pad[0x24]; unsigned short w24; unsigned short w26; char pad28[8]; unsigned char b30; } Item_8284DB80;
typedef struct Entry_8284DB80 { unsigned src; unsigned dst; unsigned x; } Entry_8284DB80;
typedef struct Sub_8284DB80 { char pad[4]; unsigned short count; unsigned short pad2; Entry_8284DB80 e[1]; } Sub_8284DB80;
typedef struct Rec_8284DB80 { unsigned short size; unsigned char type; unsigned char pad3; Sub_8284DB80 sub; } Rec_8284DB80;
typedef struct Owner_8284DB80 { char pad[0x120]; Rec_8284DB80 **recs; } Owner_8284DB80;
extern void fn_828387E0(Item_8284DB80 *, Item_8284DB80 *);
extern unsigned fn_82A94AA8(unsigned short, unsigned short, int);

void fn_8284DB80(Owner_8284DB80 *o, Item_8284DB80 ***pp)
{
  Rec_8284DB80 *rec;
  for (rec = *o->recs; rec->type != 0x1d; rec = (Rec_8284DB80 *)((char *)rec + rec->size)) {
    if (rec->type == 0x45) {
      Item_8284DB80 **tab = (Item_8284DB80 **)*pp;
      unsigned i = 0;
      Sub_8284DB80 *s = &rec->sub;
      Entry_8284DB80 *e = s->e;
      if (rec->sub.count != 0) {
        do {
          Item_8284DB80 *it = tab[e->src];
          if (it != 0) {
            Item_8284DB80 *d;
            if (fn_82A94AA8(it->w24, it->w26, 0) == 0 || it->b30 == 1)
              tab[e->dst] = it;
            d = tab[e->dst];
            if (d != 0 && d->b30 != it->b30)
              fn_828387E0(d, it);
          }
          i++;
          e++;
        } while (i < s->count);
      }
    }
  }
}
