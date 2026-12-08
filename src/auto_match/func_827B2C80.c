typedef struct { short a,b; } Pair_827B2C80;
typedef struct { unsigned size, a,b; Pair_827B2C80 **blocks; } Paged_827B2C80;
typedef struct { unsigned a,b; } Count_827B2C80;
typedef struct { unsigned size,a,b; Count_827B2C80 **blocks; } Counts_827B2C80;
typedef struct { char pad[0x18]; Paged_827B2C80 pairs; Counts_827B2C80 counts; } Owner_827B2C80;
extern void fn_827B18F8(Paged_827B2C80 *, Pair_827B2C80 *);
void fn_827B2C80(Owner_827B2C80 *p, short a, short b) {
 Pair_827B2C80 value;
 Counts_827B2C80 *counts=&p->counts;
 unsigned idx=counts->size-1;
 if (counts->blocks[idx>>6][idx&63].b) {
  unsigned i=p->pairs.size-1;
  value=p->pairs.blocks[i>>6][i&63];
  if (a==(value.a>>1) && b==value.b) return;
 }
 value.a=a*2;
 value.b=b;
 fn_827B18F8(&p->pairs,&value);
 idx=counts->size-1;
 { Count_827B2C80 *c=&counts->blocks[idx>>6][idx&63]; unsigned *v=&c->b; ++*v; }
}
