typedef struct Obj_82A44B50 { int (**vt)(); } Obj_82A44B50;
typedef struct Context_82A44B50 { char pad[0x2c]; Obj_82A44B50 lock; char pad30[0x80]; Obj_82A44B50 *target; } Context_82A44B50;
typedef struct Self_82A44B50 { int pad0,pad4,state; char padc[0x28]; Context_82A44B50 *context; char pad38[0x50]; Obj_82A44B50 *optional; int pad8c; Obj_82A44B50 *object; } Self_82A44B50;
extern int fn_82A43C30(Self_82A44B50 *,unsigned int);
extern void fn_82A43C88(Self_82A44B50 *);
extern int fn_82A44488(Self_82A44B50 *,int,int,unsigned int);
extern int fn_82A50210(void *,unsigned int);
static __forceinline unsigned int Token(unsigned int value) { if(value) return value; return 0x1337f001; }
int fn_82A44B50(Self_82A44B50 *self,int unused,unsigned int value) {
 int hr; unsigned int token;
 self->context->lock.vt[2](&self->context->lock);
 hr=0;
 if(self->state || value) {
 if(value && fn_82A43C30(self,value)<0) goto done; token=Token(value);
 hr=self->object->vt[0](self->object,token);
 if(hr>=0) {
 { Obj_82A44B50 *optional=self->optional; if(optional) hr=optional->vt[0](optional,token); }
 if(hr>=0) {
 if(self->state!=2) hr=fn_82A50210(&self->pad4,token);
 if(hr>=0) {
 if(!value) { hr=self->context->target->vt[18](self->context->target,token); if(hr>=0) fn_82A43C88(self); }
 else hr=fn_82A44488(self,1,0,value);
 }
 }
 }

 }
 done: self->context->lock.vt[5](&self->context->lock); return hr;
}
