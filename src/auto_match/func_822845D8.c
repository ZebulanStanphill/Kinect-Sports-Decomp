typedef struct {void *vt,*owner;void (*f0)(void),(*f1)(void),(*f2)(void);} Callback_822845D8;
typedef struct {void *vt;char p4[0xa0];Callback_822845D8 *callback;char pa8[0x88];int f130;Callback_822845D8 cb;struct Fields_822845D8 {int a,b,c,p154;float value;int tag;} fields;} Self_822845D8;
typedef struct {int space[4];void *impl;} Function_822845D8;
extern void fn_82279768(void *,void *,int,int,int,void *,int,int,int,int);
extern char lbl_821A8C88[],lbl_821A8C90[];
extern void fn_82BA02A8(void);extern void fn_82284F38(void);
static __forceinline void SetCb(Callback_822845D8 *cb,void *owner,void (*a)(void),void (*b)(void),void (*c)(void)) {cb->f1=b;cb->owner=owner;cb->f2=c;cb->f0=a;}
static __forceinline void InitFields(struct Fields_822845D8 *f) {f->a=0;f->b=0;f->c=0;f->value=0.0f;f->tag=-1;}
void *fn_822845D8(Self_822845D8 *o,void *a) {
 Function_822845D8 tmp;
 tmp.impl=0;
 fn_82279768(o,a,0,0,3,&tmp,0,0,0,0);
 o->f130=0;o->vt=lbl_821A8C88;
 {Callback_822845D8 *cb=&o->cb;cb->vt=lbl_821A8C90;
 InitFields(&o->fields);
 SetCb(cb,o,fn_82284F38,fn_82BA02A8,fn_82BA02A8);
 }
 o->callback=&o->cb;return o;
}
