/* Blocked by lbl_821CA45C + 4 in the original constant pool. */
extern unsigned fn_825443D8(unsigned);
extern void fn_825473C0(unsigned,void *,unsigned);
extern void *lbl_8320A898;
extern void fn_8263E9F0(void *,int,void *,int,int,unsigned,int,int,int,int,int,int,float);
extern void fn_82631C78(void *,int,int,int);
typedef struct Object_825462D0 Object_825462D0;
typedef struct { void (*f0)(Object_825462D0 *); void (*f1)(Object_825462D0 *); void (*f2)(Object_825462D0 *); } Vtable_825462D0;
struct Object_825462D0 { Vtable_825462D0 *vt; };
extern struct { char pad[0x16c]; void (*callback)(void *,unsigned); } lbl_8327F680;
void fn_825462D0(char *p,unsigned index) {
 char data[0x20];
 Object_825462D0 **objects;
 fn_825473C0(index,data,fn_825443D8(index));
 fn_8263E9F0(lbl_8320A898,0,data,0,0,fn_825443D8(index),0,0,0,0,0,0,1.0f);
 objects=*(Object_825462D0 ***)(p+0x8ac);
 fn_82631C78(lbl_8320A898,0,0x20,0x60);
 { Object_825462D0 *o=objects[index+0x2eed]; o->vt->f2(o); }
 if (lbl_8327F680.callback) lbl_8327F680.callback(p,index);
}
