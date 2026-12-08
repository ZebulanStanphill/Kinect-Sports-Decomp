typedef struct Handle_822817E0 {unsigned value,ref;} Handle_822817E0;
typedef struct Entry_822817E0 {int key;Handle_822817E0 handle;} Entry_822817E0;
typedef struct Owner_822817E0 {int pad[5]; unsigned first,last;} Owner_822817E0;
extern unsigned char fn_8223AAC0(unsigned);extern void fn_822315A0(unsigned);extern void fn_82356F98(Handle_822817E0 *);
Handle_822817E0 *fn_822817E0(Handle_822817E0 *out,Owner_822817E0 *owner) {
 Owner_822817E0 *o=owner; if(o->first!=o->last){ Entry_822817E0 *e=(Entry_822817E0 *)((unsigned)o->last-12);void *r;unsigned v;out->value=0;out->ref=0;
 r=(void *)e->handle.ref;v=e->handle.value;
 if(r && fn_8223AAC0((unsigned)r)){if(out->ref)fn_822315A0(out->ref);out->ref=(unsigned)r;out->value=v;}
 }else fn_82356F98(out); return out;
}