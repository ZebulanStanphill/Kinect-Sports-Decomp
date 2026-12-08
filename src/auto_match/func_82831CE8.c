typedef struct Entry_82831CE8 { unsigned int a,b,key,d,e; } Entry_82831CE8;
typedef struct Vec_82831CE8 { char *begin,*end; } Vec_82831CE8;
typedef struct Node_82831CE8 { char pad[12]; unsigned int value; char gap[56]; Vec_82831CE8 *entries; } Node_82831CE8;
extern void fn_828223C8(void *,Node_82831CE8 **);
extern void fn_82829830(Node_82831CE8 *,unsigned int *);
extern unsigned int fwrite(void *,unsigned int,unsigned int,void *);
static __forceinline unsigned int Size(Vec_82831CE8 **v) { return ((*v)->end-(*v)->begin)/20; }
static __forceinline int Nonzero(unsigned int n) { if(n) return 1; return 0; }
unsigned int fn_82831CE8(char *self,void *stream) {
 Node_82831CE8 *node; unsigned int pair[2]; void *cursor=self+0x2fc;
 for(;;) {
  unsigned int count; Vec_82831CE8 **vec;
  fn_828223C8(cursor,&node); if(!node) return 0;
  { Node_82831CE8 *current=node;
  vec=&node->entries; count=Size(vec);
  if(Nonzero(count)) {
   if(count) { unsigned int *value=&node->value; int offset=0,remaining=count;
    do { Entry_82831CE8 *entry=(Entry_82831CE8 *)((*vec)->begin+offset);
     pair[0]=entry->key; fn_82829830(current,pair); entry->a=*value; entry->key=pair[1];
     offset+=20;
    } while(--remaining);
   }
   if(fwrite((*vec)->begin,20,count,stream)!=count) return 1;
  }
  } cursor=node;
 }
}
