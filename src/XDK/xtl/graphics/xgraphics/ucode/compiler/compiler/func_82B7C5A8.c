typedef struct Value_82B7C5A8 { unsigned kind; union {float f;short s[2];} v;} Value_82B7C5A8;
typedef struct Target_82B7C5A8 { void (* *vt)(struct Target_82B7C5A8 *,const char *,int,float); } Target_82B7C5A8;
typedef struct Object_82B7C5A8 {char pad[0x5d0];Target_82B7C5A8 *target;} Object_82B7C5A8;
extern char *lbl_8316E080[];
extern void fn_82BA02A8(Object_82B7C5A8 *,const char *,...);
void fn_82B7C5A8(Object_82B7C5A8 *o,const char *name,int channel,Value_82B7C5A8 v) {
 if(v.kind==0) o->target->vt[0](o->target,name,channel,v.v.f);
 else {
 ((void (*)(Target_82B7C5A8 *,const char *,int,int,int))o->target->vt[1])(o->target,name,channel,v.v.s[0],v.v.s[1]);
 fn_82BA02A8(o,"SetConstByName() : k[%d]  channel = %d  value = <%s, %d>\n",name,channel,lbl_8316E080[v.v.s[0]],v.v.s[1]);
 }
}
