typedef struct { char pad[0x8b8]; unsigned short id; } Item_8262D138;
typedef struct { Item_8262D138 *item; unsigned other; } Entry_8262D138;
typedef struct { char pad[0x310]; Entry_8262D138 *begin, *end; } Owner_8262D138;
typedef struct { char pad[12]; unsigned id; float value; } Query_8262D138;
static __forceinline Item_8262D138 *find(Owner_8262D138 *p, unsigned id) {
 Entry_8262D138 *e = p->begin;
 for (; e < p->end; ++e) { Item_8262D138 *item = e->item; if (item->id == id) return item; }
 return 0;
}
extern void fn_82624348(Owner_8262D138 *, float *, int);
void fn_8262D138(Owner_8262D138 *p, Query_8262D138 *q) {
 unsigned id = (unsigned short)q->id;
 if (id && find(p,id)) return;
 fn_82624348(p, &q->value, 0);
}
