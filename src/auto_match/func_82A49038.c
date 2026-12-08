typedef struct Node_82A49038 { unsigned data; struct Node_82A49038 *next; } Node_82A49038;
typedef struct Pool_82A49038 { Node_82A49038 *head; unsigned *data; Node_82A49038 buf[2]; unsigned a,b,c,d; } Pool_82A49038;
extern void fn_82A44520(unsigned *);
extern char lbl_820899B8[],lbl_82089A38[],lbl_8208998C[];
static __forceinline void init_82A49038(Pool_82A49038 *s) {
 Node_82A49038 *node;
 s->head=0;
 s->data=(unsigned *)s->buf;
 s->a=0;
 s->b=0;
 s->c=0;
 s->d=1;
 s->data[0]=0;
 node=(Node_82A49038 *)(s->data+1);
 node->next=s->head;
 s->head=node;
}
typedef struct {
 char *vt,*vt2;
 char gap[0x84];
 char *vt3;
 char gap2[0x130];
 unsigned a,b,gap3[3],c[6],d,e;
 Pool_82A49038 pool1,pool2;
} Owner_82A49038;
Owner_82A49038 *fn_82A49038(Owner_82A49038 *self) {
 fn_82A44520((unsigned *)self);
 self->a=0;
 self->b=0;
 self->c[0]=0;self->c[1]=0;self->c[2]=0;self->c[3]=0;self->c[4]=0;self->c[5]=0;
 self->vt=lbl_820899B8;
 self->vt2=lbl_82089A38;
 self->vt3=lbl_8208998C;
 self->d=0;self->e=0;
 init_82A49038(&self->pool1);
 init_82A49038(&self->pool2);
 return self;
}
