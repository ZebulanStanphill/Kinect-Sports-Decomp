typedef struct Element_8300D940 { int a,b; } Element_8300D940;
typedef struct Vec_8300D940 { Element_8300D940 *first,*last,*end; } Vec_8300D940;
typedef struct State_8300D940 { Vec_8300D940 v[6]; char pad[4]; unsigned char mask,last; } State_8300D940;
void fn_8300D940(State_8300D940 *s) {
 unsigned char i=0;
 s->last=0; s->mask=0;
 do { Vec_8300D940 *v=&s->v[i+1];
 if (((int)v->last-(int)v->first) / 8 != 0) { s->last=i+1; s->mask=(1<<i)|s->mask; }
 i++;
 } while(i<4);
}
