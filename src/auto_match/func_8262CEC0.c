typedef struct { char pad[0x8b8]; unsigned short id; } Item_8262CEC0;
typedef struct { Item_8262CEC0 *item; unsigned other; } Entry_8262CEC0;
typedef struct { char pad[0x310]; Entry_8262CEC0 *begin, *end; } Owner_8262CEC0;
typedef struct { char pad[12]; unsigned id; float value; } Query_8262CEC0;
static __forceinline Item_8262CEC0 *find(Owner_8262CEC0 *p, unsigned id) {
 Entry_8262CEC0 *e = p->begin;
 for (; e < p->end; ++e) { Item_8262CEC0 *item = e->item; if (item->id == id) return item; }
 return 0;
}
int fn_8262CEC0(Owner_8262CEC0 *p, Query_8262CEC0 *q) {
 unsigned id = (unsigned short)q->id;
 if (id && find(p,id)) return 0;
 if (q->value == 0.0f) return 1;
 return 0;
}
