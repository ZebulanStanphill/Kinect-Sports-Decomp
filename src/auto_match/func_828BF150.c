typedef struct {unsigned a,b;} Pair_828BF150;
typedef struct { char *text; unsigned len; Pair_828BF150 pair;} Text_828BF150;
typedef struct { char *vt; unsigned pad; unsigned state[2]; } Sub_828BF150;
typedef struct {char *vt; char pad[0x4c];char *vt2;char pad2[0x2c];unsigned a,b;Text_828BF150 text;Sub_828BF150 sub;unsigned mode;unsigned char flag;unsigned value;} Owner_828BF150;
extern void fn_828BDDA0(Owner_828BF150 *);
extern void fn_828B5608(unsigned *);
extern char lbl_82023AC0[],lbl_82023ABC[],lbl_82197140[],lbl_82023C3C[];
static __forceinline void pair_828BF150(Pair_828BF150 *p){p->a=0;p->b=0;}
static __forceinline void text_828BF150(Text_828BF150 *p){p->text=lbl_82197140;p->len=9;pair_828BF150(&p->pair);}
static __forceinline void sub_828BF150(Sub_828BF150 *p){p->vt=lbl_82023C3C;fn_828B5608(p->state);}
Owner_828BF150 *fn_828BF150(Owner_828BF150 *self){
 fn_828BDDA0(self);
 self->a=0;
 self->vt=lbl_82023AC0;
 self->vt2=lbl_82023ABC;
 self->b=0;
 self->text.text=lbl_82197140;
 self->text.len=9;
 pair_828BF150(&self->text.pair);
 sub_828BF150(&self->sub);
 { unsigned *tail=&self->mode; tail[0]=2; *(unsigned char *)(tail+1)=0; tail[2]=-1; }
 return self;
}
