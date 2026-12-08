/* Best tested: /O2, 91.97872%; no nonmatching flag file is installed. */
typedef struct Node_83013400 { struct Node_83013400 *next; } Node_83013400;
typedef struct List_83013400 { Node_83013400 *head,*tail,*free; int pad[2]; unsigned count; } List_83013400;
struct Iter_83013400 {Node_83013400 *cur,*prev; Iter_83013400(Node_83013400 *c,Node_83013400 *p) :cur(c),prev(p) {} };
struct Object_83013400 {virtual void destroy(int); int pad; struct Resource_83013400 *resource;};
struct Resource_83013400 {virtual void v0();virtual void v1();virtual void release();};
extern "C" {extern void *lbl_831BC768;}
extern "C" void fn_82FA5190(void *,Object_83013400 *);
extern "C" Iter_83013400 fn_83013400(void *unused,Object_83013400 *object,List_83013400 *list,Iter_83013400 it) {
 Iter_83013400 result(it.cur->next,it.prev);
 if(it.cur==list->head) list->head=result.cur; else it.prev->next=result.cur;
 if(it.cur==list->tail)list->tail=it.prev;
 it.cur->next=list->free;list->free=it.cur;--list->count;
 object->resource->release();
 {void *allocator=lbl_831BC768; object->destroy(0);fn_82FA5190(allocator,object);}
 return result;
}
