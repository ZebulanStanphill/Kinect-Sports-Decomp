typedef struct {int a;float b,c,d,e,f,g;int h,i;} Value_826785E0;
typedef struct {int kind,pad,tag;unsigned char data[32];Value_826785E0 value;} State_826785E0;
typedef struct {char p[0x134];unsigned char data[32];char p154[0x20cc];State_826785E0 state;} Self_826785E0;
extern void *memcpy(void *,const void *,unsigned);
void fn_826785E0(Self_826785E0 *o,Value_826785E0 *v) {State_826785E0 *s=&o->state;s->kind=2;
 s->value.a=v->a;s->value.b=v->b;s->value.c=v->c;s->value.d=v->d;s->value.e=v->e;s->value.f=v->f;s->value.g=v->g;s->value.h=v->h;s->value.i=v->i;
 s->tag=-1;memcpy(s->data,o->data,32);}
