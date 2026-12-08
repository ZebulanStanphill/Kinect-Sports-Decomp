typedef struct State_825CC5D0 { char pad[0xb4]; float x,y,size; } State_825CC5D0;
typedef struct Bounds_825CC5D0 { float x,right,y,bottom; } Bounds_825CC5D0;
static __forceinline void Set(Bounds_825CC5D0 *out,float x,float right,float y,float bottom) { out->x=x; out->right=right; out->y=y; out->bottom=bottom; }
static __forceinline void Flag(unsigned __int64 *out) { *out|=1; }
void fn_825CC5D0(State_825CC5D0 *self,char *out) { float right=self->x; float size=self->size; float x=right; float y=self->y; float bottom=y+size; right=size+right; Set((Bounds_825CC5D0 *)(out+0x2770),x,right,y,bottom); Flag((unsigned __int64 *)(out+8)); Set((Bounds_825CC5D0 *)(out+0x1770),x,right,y,bottom); Flag((unsigned __int64 *)out); }
