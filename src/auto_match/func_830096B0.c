typedef struct Obj_830096B0 Obj_830096B0;
typedef struct Child_830096B0 Child_830096B0;
typedef struct Msg_830096B0 {
  int kind;
  int a;
  unsigned b;
  int pad[2];
  unsigned char flag;
} Msg_830096B0;
struct Child_830096B0 {
  struct {
    int pad[7];
    int (*f1c)(Child_830096B0 *, Msg_830096B0 *);
  } *vt;
};
typedef struct Ent_830096B0 {
  int key;
  Child_830096B0 *child;
} Ent_830096B0;
struct Obj_830096B0 {
  struct {
    int pad[40];
    void (*fa0)(Obj_830096B0 *, int);
  } *vt;
  int pad[5]; unsigned short a,b; int pad2[11];
  Ent_830096B0 *begin;
  Ent_830096B0 *end;
};
int fn_830096B0(Obj_830096B0 *self, Msg_830096B0 *msg) {
int r=1; unsigned char active=(self->a!=0 || self->b!=0); Ent_830096B0 *e;
if(active) { if(*((unsigned char *)msg+0x15)) {int c=0; if(msg->kind==2) c=1; self->vt->fa0(self,c);}
*((unsigned char *)msg+0x14)=1;
e=self->begin; if(e!=self->end) {do {r=e->child->vt->f1c(e->child,msg); if(r!=1) return r; e++;} while(e!=self->end);}}
return r;
}
