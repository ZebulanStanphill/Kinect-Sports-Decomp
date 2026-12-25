typedef struct Item_8284DB80 {
    char pad[0x24];
    unsigned short w24;
    unsigned short w26;
    char pad28[8];
    unsigned char b30;
} Item_8284DB80;

typedef struct Entry_8284DB80 {
    unsigned int src;
    unsigned int dst;
    unsigned int x;
} Entry_8284DB80;

typedef struct Sub_8284DB80 {
    char pad[4];
    unsigned short count;
    unsigned short pad2;
    Entry_8284DB80 e[1];
} Sub_8284DB80;

typedef struct Rec_8284DB80 {
    unsigned short size;
    unsigned char type;
    unsigned char pad3;
    Sub_8284DB80 sub;
} Rec_8284DB80;

typedef struct Owner_8284DB80 {
    char pad[0x120];
    Rec_8284DB80 **recs;
} Owner_8284DB80;

extern void fn_828387E0(Item_8284DB80 *dst, Item_8284DB80 *src);
extern unsigned int fn_82A94AA8(unsigned short a, unsigned short b, int c);

void fn_8284DB80(Owner_8284DB80 *o, Item_8284DB80 ***pp)
{
    Rec_8284DB80 *rec = *o->recs;

    while (rec->type != 0x1d) {
        if (rec->type == 0x45) {
            Sub_8284DB80 *s = &rec->sub;
            Item_8284DB80 **tab = *pp;
            Entry_8284DB80 *e = s->e;
            unsigned int i;

            for (i = 0; i < s->count; i++, e++) {
                Item_8284DB80 *it = tab[e->src];

                if (it != 0) {
                    Item_8284DB80 *d;

                    if (fn_82A94AA8(it->w24, it->w26, 0) == 0 || it->b30 == 1)
                        tab[e->dst] = it;
                    d = tab[e->dst];
                    if (d != 0 && d->b30 != it->b30)
                        fn_828387E0(d, it);
                }
            }
        }
        rec = (Rec_8284DB80 *)((char *)rec + rec->size);
    }
}
