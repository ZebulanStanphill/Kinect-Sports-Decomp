extern void fn_8281B838(unsigned,unsigned,int,unsigned *,unsigned *);
extern void *memset(void *,int,unsigned);
struct AllocationState_8281C250 { unsigned pad[3]; unsigned flags; unsigned pad2[5]; void (*callback)(void *,unsigned); unsigned pad3; unsigned committed,used,freeBytes; unsigned pad4; unsigned count; unsigned pad5[14]; unsigned guardSize; };
static __forceinline void checkEnd_8281C250(struct AllocationState_8281C250 *self,unsigned end,unsigned *second,unsigned *first) {
 fn_8281B838(end,self->guardSize,0xdd,second,first);
}
void fn_8281C250(struct AllocationState_8281C250 *self,unsigned address,unsigned size) {
 unsigned rawAddress=address, rawSize=size;
 struct { unsigned first,second; } out;
 if(self->flags&4) { address= self->guardSize + address; size=size-self->guardSize*2; }
 if(self->flags&0x40) { unsigned end=self->guardSize+rawAddress+size;
 fn_8281B838(rawAddress,self->guardSize,0xbb,&out.second,&out.first);
 checkEnd_8281C250(self,end,&out.second,&out.first); }
 if(self->flags&2) memset((void *)rawAddress,0xee,rawSize);
 if(self->flags&4) { self->committed-=self->guardSize*2; self->freeBytes+=self->guardSize*2; }
 { unsigned count=self->count-1; unsigned used=self->used-size; unsigned freeBytes=self->freeBytes+size;
 self->count=count; self->used=used; self->freeBytes=freeBytes; }
 if(self->callback) self->callback(self,address);
}
