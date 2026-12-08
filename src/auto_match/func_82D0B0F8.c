typedef struct { float a, b; } Pair_82D0B0F8;
typedef struct { unsigned char a, b; } Flags_82D0B0F8;
typedef struct { int id; unsigned char enabled; Pair_82D0B0F8 p; Flags_82D0B0F8 fl; } Obj_82D0B0F8;
static __forceinline void Zero(Pair_82D0B0F8 *p) { p->a = 0.0f; p->b = 0.0f; }
static __forceinline void ClearFlags(Flags_82D0B0F8 *f) { f->a = 0; f->b = 0; }
void fn_82D0B0F8(Obj_82D0B0F8 *o)
{ o->id = -1; o->enabled = 1; Zero(&o->p); ClearFlags(&o->fl); }
