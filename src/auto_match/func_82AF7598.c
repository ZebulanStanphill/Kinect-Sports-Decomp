typedef struct Link_82AF7598 { unsigned int prev,next; } Link_82AF7598;
typedef struct List_82AF7598 { int unknown; unsigned int head, index, end; } List_82AF7598;
typedef struct Pool_82AF7598 { char pad[0x2c]; unsigned int *free; } Pool_82AF7598;
unsigned int fn_82AF7598(List_82AF7598 *self) {
 unsigned int head=self->head;
 unsigned int *node=(unsigned int *)((head&1)==0 ? head:0);
 unsigned int result=node[self->index+2];
 Link_82AF7598 *link=(Link_82AF7598 *)(((head&1)==0 ? head:0)&~1u);
 unsigned int next; self->index++;
 next=link->next;
 if((next&1)==0 && next!=0) {
 Pool_82AF7598 *pool;
 if(self->index!=10) return result;
 link=(Link_82AF7598 *)((unsigned int)node&~1u);
 *(unsigned int *)(link->next&~1u)=link->prev;
 *(unsigned int *)(link->prev&~1u)=link->next;
 pool=*(Pool_82AF7598 **)((unsigned int)self&~0xfffu);
 *node=(unsigned int)pool->free; pool->free=node; self->index=0;
 } else { if(self->index!=10) return result; self->index=0; self->end=0; } return result;
}
