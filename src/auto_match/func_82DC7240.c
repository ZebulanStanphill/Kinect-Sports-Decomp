typedef struct Array_82DC7240 { unsigned *data; int size,flags; } Array_82DC7240;
typedef struct Source_82DC7240 { char pad0[12]; int a,b; char pad1[72]; Array_82DC7240 arr; } Source_82DC7240;
typedef struct Owner_82DC7240 { char pad0[16]; unsigned short cursor; char pad1[6]; Source_82DC7240 *source; int pad2; unsigned short remaining; } Owner_82DC7240;
extern void *fn_82CE5410(void);
extern void fn_82CE63B0(void *,Array_82DC7240 *,int);
typedef void (*Free_82DC7240)(void *,void *,int,int);
unsigned char fn_82DC7240(Owner_82DC7240 *self,int *arg,char *ctx) {
 Source_82DC7240 *s=self->source;
 if(s) { int n=s->arr.size; if(n) {
 Array_82DC7240 *dst; Array_82DC7240 *src;
 s->a=n+s->a;s->b=n+s->b;src=&s->arr;
 self->cursor=arg[1];self->remaining=n;
 dst=(Array_82DC7240 *)(*(unsigned *)(*(unsigned *)(ctx+0x14)+0x18)+0x28);
 if(n>0) { int off=0; int count=n; do {
 unsigned item=*(unsigned *)((char *)src->data+off); void *tls;
 *(short *)(item+0x20)=(short)dst->size;
 tls=fn_82CE5410();
 if(dst->size==(dst->flags&0x3fffffff)) fn_82CE63B0(*(void **)((char *)tls+16),dst,4);
 count--;off+=4;dst->data[dst->size]=item;dst->size++;
 }while(count!=0); }
 { void *heap=*(void **)((char *)fn_82CE5410()+16);
 src->size=0;
 if((src->flags & (int)0x80000000)==0) ((Free_82DC7240)(*(unsigned **)(heap))[4])(heap,src->data,src->flags&0x3fffffff,4);
 src->data=0;src->flags=0x80000000;
 }return 1;
 }}
 {unsigned short n=self->remaining;
 if(n>1) {self->remaining=n-1;self->cursor++;*(short *)(ctx+0x20)=1;return 1;}
 return 0;}
}
