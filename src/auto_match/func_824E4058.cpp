extern "C" void *fn_824E3740(); extern "C" void fn_8226D6A0(void *); extern "C" void fn_822315A0(void *);
struct S { char pad[16]; void *a; int pad2; int v; void *p; };
struct Pair { int v; void *p; };
static void clear(Pair *p) { void *q=p->p; p->p=0; p->v=0; if (q) fn_822315A0(q); }
extern "C" void fn_824E4058() { S *s=(S*)fn_824E3740(); if(s->a) { fn_8226D6A0(s->a); s->a=0; } if(s->v) clear((Pair *)&s->v); }
