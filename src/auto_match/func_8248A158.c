typedef struct Item_8248A158 {unsigned pad;int kind;unsigned value; int pad2[2]; unsigned target;} Item_8248A158;
typedef struct List_8248A158 {Item_8248A158 **first,**last,**end;int pad;int size;} List_8248A158;
typedef struct Owner_8248A158 {int pad[3];unsigned target;List_8248A158 *list;} Owner_8248A158;
int fn_8248A158(Owner_8248A158 *o,unsigned *out,int *size){
 List_8248A158 *v=o->list; unsigned target=o->target; unsigned i=0;
 Item_8248A158 **first=v->first; unsigned n=v->last-first;
 {unsigned off=0; for(;i<n;) { Item_8248A158 *e=*(Item_8248A158 **)((char *)first+off);
 if(e->target==target && (e->kind==0 || e->kind==3)) {e=first[i];if(e->kind==0){*out=e->value;*size=v->size;}return 1;}
 i++;off+=4;
 }}return 0;}
