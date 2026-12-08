typedef struct Node_82FA7468 { struct Node_82FA7468 *next; int value; } Node_82FA7468;
typedef struct Iter_82FA7468 { Node_82FA7468 *node,*prev; } Iter_82FA7468;
extern Node_82FA7468 *lbl_831BC680;
void fn_82FA7468(int *p, Iter_82FA7468 *out) {
 Iter_82FA7468 it; it.node=lbl_831BC680;it.prev=0;*out=it;
 if(out->node==0)return;
 do { Node_82FA7468 *n=out->node; if(&n->value==p)return; out->prev=n;out->node=n->next; } while(out->node!=0);
}
