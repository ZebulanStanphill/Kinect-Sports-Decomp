typedef struct { unsigned a,b,c,d; } State_82E73080;
typedef struct Obj_82E73080 Obj_82E73080;
struct Obj_82E73080 { int (**vt)(); };
typedef struct { unsigned pad0; unsigned value; char pad[0x1d0]; Obj_82E73080 *obj; } Owner_82E73080;
extern void *memset(void *,int,unsigned);
void fn_82E73080(Owner_82E73080 *self) {
 if (self->obj->vt[13](self->obj) >= 0) {
  State_82E73080 state;
  memset(&state,0,sizeof state);
  state.a=0;
  state.d=self->value;
  self->obj->vt[5](self->obj,&state);
 }
}
