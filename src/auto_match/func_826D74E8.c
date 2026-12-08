typedef struct { unsigned hi:28,kind:4; } Kind_826D74E8;
typedef struct { char pad[0x7c]; union { unsigned word; Kind_826D74E8 bits; } flags; char *event; } Waiter_826D74E8;
extern void fn_8267C8D8(void *);extern void fn_8267CF60(void *,void *,int);extern void fn_8267D9C0(void *);
int fn_826D74E8(Waiter_826D74E8 *self,unsigned mask) {
 void *lock=self->event+8; int ok;
 fn_8267C8D8(lock);
 while((self->flags.word&15)<3) { if(self->flags.word&mask) break; fn_8267CF60(self->event+28,self->event+8,-1); }
 ok=(self->flags.word&mask)!=0; fn_8267D9C0(lock); return ok;
}
