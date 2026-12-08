typedef struct { unsigned pointer, extra; } Pair_826F31A8;
typedef struct { unsigned count; Pair_826F31A8 *data; } Range_826F31A8;
typedef struct { unsigned capacity; Range_826F31A8 range; } Object_826F31A8;
extern void fn_82687270(unsigned);
extern void fn_8267BE38(void *);
static __forceinline void destroy_826F31A8(Range_826F31A8 *r) {
 unsigned count=r->count;
 Pair_826F31A8 *p=r->data;
 for(;count;count--,p++) if(p->pointer) fn_82687270(p->pointer);
}
void fn_826F31A8(Object_826F31A8 *p) {
 if(p->range.data) {
 destroy_826F31A8(&p->range);
 fn_8267BE38(p->range.data); p->range.data=0;
 }
}
