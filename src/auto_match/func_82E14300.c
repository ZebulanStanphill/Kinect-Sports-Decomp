typedef struct { unsigned pad,tag,value; } Entry_82E14300;
typedef struct { Entry_82E14300 *data; int count; } Owner_82E14300;
extern unsigned fn_83082610(unsigned *);
extern unsigned fn_82CEAC20(unsigned);
extern int fn_82CFBBF0(unsigned,unsigned);
static __forceinline unsigned get_82E14300(Entry_82E14300 *e) {
 if(fn_83082610(&e->value)) return fn_82CEAC20(fn_83082610(&e->value));
 return e->tag & ~1u;
}
unsigned fn_82E14300(Owner_82E14300 *self,unsigned key,unsigned after) {
 int i=0,offset=0;
 Entry_82E14300 *e;
 int n;
 do {
  if(!after || i>=self->count) break;
  i++;
  e=(Entry_82E14300 *)(offset+(unsigned)self->data);
  offset+=12;
 } while(e->value!=after);
 n=i;
 if(i<self->count) {
  offset=i*12;
  do {
   if(get_82E14300((Entry_82E14300 *)(offset+(unsigned)self->data))) {
    unsigned value=get_82E14300((Entry_82E14300 *)(offset+(unsigned)self->data));
    if(fn_82CFBBF0(key,value)==0) return self->data[n].value;
   }
   n++;
   offset+=12;
  } while(n<self->count);
 }
 return 0;
}
