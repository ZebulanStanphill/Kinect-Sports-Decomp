typedef struct Node_82A41998 { void *value; struct Node_82A41998 *next; } Node_82A41998;
typedef struct List_82A41998 { char pad[0x18]; Node_82A41998 *head; } List_82A41998;
typedef struct Self_82A41998 { char pad[0xbc]; char list0[0x198-0xbc]; List_82A41998 list1; char pad1b4[0x24]; Node_82A41998 *groups; char pad1dc[0xc]; List_82A41998 list2; char pad204[0x40]; int state; } Self_82A41998;
typedef struct Item_82A41998 { unsigned int (**vt)(); char pad[0x34]; unsigned int flags; } Item_82A41998;
extern void fn_82A40B38(void *,Node_82A41998 *);
extern void fn_82A47B28(void *,Node_82A41998 *);
static __forceinline int NotNull(Node_82A41998 *n) { if(n) return 1; return 0; }
static __forceinline Node_82A41998 *Find(Node_82A41998 *node,void *value) { while(node) { if(node->value==value) break; node=node->next; } return node; }
static __forceinline void Remove(List_82A41998 *list,void *value) { Node_82A41998 *node; for(node=list->head;node && node->value!=value;node=node->next) {} fn_82A47B28(list,node); }
static __forceinline void RemoveFirst(void *list,void *value) { Node_82A41998 *node; for(node=*(Node_82A41998 **)((char *)list+0xcc);node && node->value!=value;node=node->next) {} fn_82A40B38(list,node); }
void fn_82A41998(Self_82A41998 *self,Item_82A41998 *item) {
 switch(item->vt[21](item)) {
 case 4: Remove(&self->list1,(char *)item-4); self->state=0; break;
 case 3: { Node_82A41998 *group=self->groups; if(group) { for(;;) { List_82A41998 *list=(List_82A41998 *)((char *)group->value+4); Node_82A41998 *node=Find(list->head,(char *)item-4); if(node) { fn_82A47B28(list,node); break; } if(group==0) break; group=group->next; if(!group) break; } } break; }
 case 0: case 1: case 2: { void *value=(char *)item-4; RemoveFirst(self->list0,value); if(item->flags&16) Remove(&self->list2,value); break; }
 }
}
