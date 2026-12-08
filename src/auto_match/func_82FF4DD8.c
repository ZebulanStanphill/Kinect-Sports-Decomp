extern void RtlEnterCriticalSection(void *); extern void RtlLeaveCriticalSection(void *);
extern void fn_82A1E7D8(int); extern void SetEvent(int); extern void fn_82FA5190(void *, void *); extern void *lbl_831BC770;
typedef struct Obj_82FF4DD8 { char pad[0x50]; unsigned key; } Obj_82FF4DD8;
typedef struct Item_82FF4DD8 { Obj_82FF4DD8 *obj; int pad4; int a8, ac, a10; } Item_82FF4DD8;
typedef struct Ent_82FF4DD8 { int e0, e4; int e8; int ec; char pad[0x10]; void (*cb)(int, void *); int e24; unsigned flags; } Ent_82FF4DD8;
typedef struct Node_82FF4DD8 { struct Node_82FF4DD8 *next; int pad; unsigned key; int pad2; Ent_82FF4DD8 ent; } Node_82FF4DD8;
typedef struct Msg_82FF4DD8 { int a70, a74, a78, a7c, a80, a84, a88; } Msg_82FF4DD8;
typedef struct T_82FF4DD8 { char pad[8]; Node_82FF4DD8 *buckets[0x20]; char cs[0x1c]; int lock; } T_82FF4DD8;
void fn_82FF4DD8(T_82FF4DD8 *t, Item_82FF4DD8 **items, unsigned short *count) {
  Item_82FF4DD8 *it; unsigned i; Obj_82FF4DD8 *obj; unsigned key; Node_82FF4DD8 *n; Ent_82FF4DD8 *e; Msg_82FF4DD8 m;
  void (*cb)(int, void *);
  it = *items;
  if (it != 0) {
    i = 0;
    if (*count != 0) {
      do {
        obj = it->obj;
        RtlEnterCriticalSection(t->cs);
        key = obj->key;
        for (n = t->buckets[key % 31]; n != 0; n = n->next) { if (n->key == key) break; }
        e = n ? &n->ent : 0;
        if ((e->flags & 4) == 0 || (cb = e->cb) == 0) {
          RtlLeaveCriticalSection(t->cs);
        } else {
          int v0 = e->e24, v1 = e->ec, v2 = e->e8, v3 = it->a8, v4 = it->ac, v5 = it->a10;
          m.a70 = v0; m.a78 = key; m.a74 = v1; m.a7c = v2; m.a80 = v3; m.a84 = v4; m.a88 = v5;
          fn_82A1E7D8(t->lock);
          RtlLeaveCriticalSection(t->cs);
          cb(4, &m);
          SetEvent(t->lock);
        }
        i++; it++;
      } while (i < *count);
    }
    fn_82FA5190(lbl_831BC770, *items);
    *items = 0; *count = 0;
  }
}
