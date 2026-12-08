typedef struct Node_82E58050 { struct Node_82E58050 *next; struct Node_82E58050 *prev; } Node_82E58050;
typedef struct { int n; Node_82E58050 head; } List_82E58050;
typedef struct { int a, b, c, d; } V4_82E58050;
typedef struct {
  void *vt0; void *vt1; int f2; int f3; V4_82E58050 v;
  unsigned __int64 f8;
  List_82E58050 l0;
  List_82E58050 l1;
  int z;
  unsigned char flag;
} Obj_82E58050;
extern char lbl_82154CB8[];
extern char lbl_821550CC[];
extern char lbl_8215FDD0[];
extern V4_82E58050 lbl_8202E618;
static void Init(List_82E58050 *l) { l->head.prev = &l->head; l->head.next = &l->head; l->n = 0; }
typedef struct { void *vt; } Base_82E58050;
static __forceinline void BaseInit(Base_82E58050 *b) { b->vt = lbl_821550CC; }
void fn_82E58050(Obj_82E58050 *o)
{
  List_82E58050 *a, *b;
  Base_82E58050 *bb;
  bb = (Base_82E58050 *)&o->vt1;
  BaseInit(bb);
  o->vt0 = lbl_82154CB8;
  o->vt1 = lbl_8215FDD0;
  a = &o->l0; Init(a);
  b = &o->l1; Init(b);
  o->z = 0;
  o->f2 = 1;
  o->v = lbl_8202E618;
  o->f8 = 0x18;
  o->f3 = 0;
  o->flag = 0;
}
