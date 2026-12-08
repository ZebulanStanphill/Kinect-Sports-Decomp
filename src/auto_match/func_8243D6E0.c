typedef struct { char pad[0x1c]; unsigned tree[5]; } Item_8243D6E0;
typedef struct { Item_8243D6E0 *first,*last,*cap; unsigned pad[2]; char *data; } Storage_8243D6E0;
typedef struct { unsigned vt; Storage_8243D6E0 *storage; } Owner_8243D6E0;
typedef struct { unsigned first,last; } Pair_8243D6E0;
extern void fn_8243DAE0(Pair_8243D6E0*,unsigned*,unsigned*);
extern void fn_82381BC0(unsigned*);
extern void fn_82552AD8(char*,unsigned,float);
static __forceinline int neq_8243D6E0(unsigned a,unsigned b) { if(a!=b) return 1; return 0; }
void fn_8243D6E0(Owner_8243D6E0 *self,unsigned key,unsigned arg,float delta) {
 struct { unsigned it[2]; Pair_8243D6E0 range; } frame;
 unsigned i=0; unsigned off=0;
 if(self->storage->last-self->storage->first!=0) {
  do {
   unsigned end; unsigned payload;
   fn_8243DAE0(&frame.range,(unsigned *)((char *)self->storage->first+off+0x1c),&key);
   frame.it[0]=frame.range.first; end=frame.range.last;
   while(neq_8243D6E0(frame.it[0],end)) {
    payload=*(unsigned *)(frame.it[0]+0x10);
    if(*(int *)(payload+0x30)==2) fn_82552AD8(self->storage->data+*(unsigned *)(payload+0x3c)*12,arg,delta);
    fn_82381BC0(frame.it);
   }
   i++; off+=0x30;
  } while(i<(unsigned)(self->storage->last-self->storage->first));
 }
}