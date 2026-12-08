typedef struct Obj_8249F7D0 Obj_8249F7D0;
typedef struct Vt_8249F7D0 {void *pad[3]; void (*f0c)(Obj_8249F7D0 *,int); void *pad10[5]; void (*f24)(Obj_8249F7D0 *);} Vt_8249F7D0;
typedef struct Entry_8249F7D0 {Obj_8249F7D0 *p;int other;} Entry_8249F7D0;
struct Obj_8249F7D0 {Vt_8249F7D0 *vt;int pad;Entry_8249F7D0 entries[2];int pad18;int count;};
void fn_8249F7D0(Obj_8249F7D0 *o,int x) {
 Entry_8249F7D0 *e=o->entries;int n=2;
 do {
  if(e->p) e->p->vt->f24(e->p);
  --n;++e;
 }while(n!=0);
 o->count=0;
 o->vt->f0c(o,x);
}
