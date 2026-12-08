typedef struct Obj_826A3158 { char pad[0x34]; unsigned *data; unsigned size; } Obj_826A3158;
extern void fn_8267BE38(unsigned);
extern void fn_82696330(unsigned);
extern void fn_827A9810(unsigned **, unsigned);

void fn_826A3158(Obj_826A3158 *o)
{
 unsigned first; unsigned i; unsigned **v; int off; unsigned *p;
 if (o->size != 0) {
 v = &o->data; first = **v;
 if (first != 0) { fn_82696330(first); fn_8267BE38(first); }
 for (i = 1; i < o->size; i++) (*v)[i-1] = (*v)[i]; (*v)[o->size-1] = 0;
 fn_827A9810(v, o->size - 1);
 }
}
