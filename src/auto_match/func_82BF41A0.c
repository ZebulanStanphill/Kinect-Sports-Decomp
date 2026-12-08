typedef struct Obj_82BF41A0 Obj_82BF41A0;
struct Obj_82BF41A0 { void *(**vt)(Obj_82BF41A0 *); };
typedef struct { char pad[0x54]; Obj_82BF41A0 *obj; } Container_82BF41A0;
unsigned __int64 fn_82BF41A0(Container_82BF41A0 *p, void *arg) {
 unsigned __int64 result;
 if (arg && p->obj) result = (unsigned __int64)p->obj->vt[0](p->obj);
 else result = 0;
 return result;
}
