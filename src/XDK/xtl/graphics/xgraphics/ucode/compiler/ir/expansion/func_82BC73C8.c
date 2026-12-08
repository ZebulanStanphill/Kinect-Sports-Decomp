typedef struct Key_82BC73C8 {int a,b,c;} Key_82BC73C8;
typedef struct Node_82BC73C8 {int p;Key_82BC73C8 *key;struct Node_82BC73C8 *next;char data[24];} Node_82BC73C8;
typedef struct Obj_82BC73C8 {char pad[0x578];Node_82BC73C8 *head;char pad2[0x5b0-0x57c];void *heap;} Obj_82BC73C8;
extern void *fn_82B7BD28(void *,unsigned);extern void fn_82BBFDF0(void *);
static __forceinline Node_82BC73C8 *make(Obj_82BC73C8 *o,Key_82BC73C8 *key) {void *heap=o->heap;unsigned *mem=(unsigned *)fn_82B7BD28(heap,40);Node_82BC73C8 *n=(Node_82BC73C8 *)(mem+1);*mem=(unsigned)heap;if(n) {n->key=key;n->p=0;n->next=0;fn_82BBFDF0(n->data);return n;}return 0;}
void fn_82BC73C8(Key_82BC73C8 *key,Obj_82BC73C8 *o) {Node_82BC73C8 *n;
 if(!o->head) o->head=make(o,key);
 for(n=o->head;n;n=n->next) {unsigned char equal=key->a==n->key->a && key->b==n->key->b && key->c==n->key->c;if(equal)return;}
 n=make(o,key);n->next=o->head->next;o->head->next=n;
}
