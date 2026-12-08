typedef struct Object_82513BC8 Object_82513BC8;
typedef struct { Object_82513BC8 *object; void *control; } Shared_82513BC8;
typedef struct Node_82513BC8 { struct Node_82513BC8 *next,*prev; Shared_82513BC8 value; } Node_82513BC8;
typedef struct { Node_82513BC8 *node; unsigned extra; } Iterator_82513BC8;
typedef struct { Node_82513BC8 *head; int count; } List_82513BC8;
struct Object_82513BC8 { void (**vtable)(Object_82513BC8 *,float); char pad[0x9c]; int active; };
typedef struct { char pad[8]; Node_82513BC8 *tree; char pad2[0x18]; List_82513BC8 list; } Owner_82513BC8;
extern void fn_8228E578(Shared_82513BC8 *,Iterator_82513BC8 *);
extern void fn_82248B90(Iterator_82513BC8 *);
extern void fn_822315A0(void *);
extern void fn_8265CA20(void *);
extern unsigned char fn_828ACCE8(Object_82513BC8 *);
extern unsigned char fn_828ACC40(Object_82513BC8 *);
extern void fn_828AE818(Object_82513BC8 *,int);
extern void fn_828C1DE0(Object_82513BC8 *);
void fn_82513BC8(Owner_82513BC8 *owner,float time) {
 Node_82513BC8 *head=owner->tree;
 Iterator_82513BC8 initial,it;
 List_82513BC8 *list;
 Node_82513BC8 *node;
 initial.node=head->next;
 it=initial;
 while(it.node!=head) {
 Shared_82513BC8 ref;
 fn_8228E578(&ref,&it);
 ref.object->vtable[3](ref.object,time);
 if(ref.control) fn_822315A0(ref.control);
 fn_82248B90(&it);
 }
 list=&owner->list;
 node=list->head->next;
 while(node!=list->head) {
 Shared_82513BC8 *value=&node->value;
 Object_82513BC8 *object=value->object;
 if(object->active && fn_828ACCE8(object)) fn_828AE818(object,0);
 if(object->active && fn_828ACC40(object)) fn_828C1DE0(object);
 if(!object->active) {
 Node_82513BC8 *next=node->next;
 if(node!=list->head) {
 node->prev->next=next;
 node->next->prev=node->prev;
 if(value->control) fn_822315A0(value->control);
 fn_8265CA20(node);
 --list->count;
 }
 node=next;
 } else node=node->next;
 }
}
