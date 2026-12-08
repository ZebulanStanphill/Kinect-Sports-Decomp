typedef struct Node {struct Node *next,*prev; int key; void *value;} Node;
typedef struct Map {int data[8];} Map;
typedef struct Container {Node *head; int size; int pad; Map map;} Container;
typedef struct Result {int pad[6]; Node *value;} Result;
typedef struct Iterator {Node *p;} Iterator;
extern Result *fn_828E3AF0(Map *,void *);
extern Iterator *fn_828E3EF8(Iterator *,Container *,void *);
extern Node **fn_828A6E70(Map *,void *);
extern void fn_828A64E0(Iterator *,Map *,Result *);
extern void fn_8289DF30(void *);
extern void fn_8265CA20(void *);
static Iterator iterator_next(Iterator it){it.p=it.p->next;return it;}
static void unlink_list_node(Node *n){n->prev->next=n->next;n->next->prev=n->prev;}
Node **fn_828A6F90(Node **out,Container *p,void *key,Node **where) {
 Result *r; Node *value,*n; Iterator temp,next;
 void *key_ref=key; Map *map=&p->map;
 r=fn_828E3AF0(map,key_ref);
 if(r->value==*where) {
  value=(*where)->next;
  if(value != fn_828E3EF8(&temp,p,key_ref)->p) *fn_828A6E70(map,key_ref)=value;
  else fn_828A64E0(&temp,map,r);
 }
 n=*where;
 next.p=n;next=iterator_next(next);
 if(n!=p->head) {
  unlink_list_node(n);
  if(n->value) fn_8289DF30(n->value);
  fn_8265CA20(n); --p->size;
 }
 *out=next.p;return out;
}
