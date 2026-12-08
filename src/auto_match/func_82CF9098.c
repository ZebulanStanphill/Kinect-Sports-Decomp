typedef struct Pool_82CF9098 {unsigned *head;unsigned stride;unsigned pad[6];unsigned cursor,end;int count;} Pool_82CF9098;
extern void RtlEnterCriticalSection(void *);extern void RtlLeaveCriticalSection(void *);extern unsigned fn_82D01B18(Pool_82CF9098 *);extern void fn_82D02610(int);
void fn_82CF9098(unsigned self,unsigned *out,int count,int size){
 unsigned *end;unsigned *cur;unsigned *start;Pool_82CF9098 *p;int old;unsigned used,peak;
 RtlEnterCriticalSection((void *)(self+4));
 if(size<=0x220){
 end=out+count;p=((Pool_82CF9098 **)self)[((size+15)>>4)+0x3c];old=p->count;cur=out;
 {unsigned *node=p->head;while(cur<end){unsigned *range=&p->cursor;if(!node)break;*cur++=(unsigned)node;node=(unsigned *)*node;}p->head=node;}
 start=cur;p->count-=cur-out;
 while(cur<end){unsigned *range=&p->cursor;
 if(p->cursor<p->end){do{if(cur>=end)break;*cur++=p->cursor;p->cursor=p->stride+p->cursor;}while(range[0]<range[1]);p->count-=cur-start;}
 else{*cur++=fn_82D01B18(p);}start=cur;}
 *(unsigned *)(self+32)+=(p->count-old)*p->stride;
 }else{int i;for(i=0;i<count;i++)*out++=(*(unsigned (**)(void *,int))(*(unsigned *)(self+44)+4))((void *)(self+44),size);}
 used=*(unsigned *)(self+0xec)-*(unsigned *)(self+32);
 peak=*(unsigned *)(self+36);if(used>peak)peak=used;*(unsigned *)(self+36)=peak;
 if(used>=*(unsigned *)(self+0x8fc))fn_82D02610(1);
 RtlLeaveCriticalSection((void *)(self+4));
}
