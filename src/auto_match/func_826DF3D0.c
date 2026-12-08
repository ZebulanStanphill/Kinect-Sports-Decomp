void __emit(unsigned int opcode);
#define __lwsync() __emit(0x7C2004AC)

typedef struct Node_826DF3D0 { char pad[0xc]; unsigned key; char pad2[4]; unsigned idx; struct Node_826DF3D0 *next; } Node_826DF3D0;
typedef struct Y_826DF3D0 { char pad[0x90]; Node_826DF3D0 *head; } Y_826DF3D0;
typedef struct X_826DF3D0 { char pad[0x20]; Y_826DF3D0 *y; } X_826DF3D0;
typedef struct Mgr_826DF3D0 {
  char pad[0xc]; X_826DF3D0 *x; char pad2[0x38]; unsigned *arr; unsigned count; char pad3[4]; char cs[4];
} Mgr_826DF3D0;
typedef struct Obj_826DF3D0 { char pad[0x1c]; Mgr_826DF3D0 *mgr; } Obj_826DF3D0;
typedef struct Listener_826DF3D0 { struct LVT_826DF3D0 *vt; } Listener_826DF3D0;
typedef struct LVT_826DF3D0 { int pad; void (*f4)(Listener_826DF3D0 *, Obj_826DF3D0 *, unsigned, unsigned); } LVT_826DF3D0;

extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern unsigned char fn_826A8E58(void *, void *);
extern void fn_826D9590(void *, void *, void *);
extern void fn_826DA0A0(void *);
extern void fn_826DF0B0(void *, void *, void *);

void fn_826DF3D0(Obj_826DF3D0 *param_1, Listener_826DF3D0 *param_2)
{
  struct { unsigned char flag; unsigned set; unsigned *pkey[2]; unsigned pr[2]; char iter[8]; } L;
  Node_826DF3D0 *n;
  Node_826DF3D0 *h;

  h = param_1->mgr->x->y->head;
  __lwsync();
  if (h != 0) {
    n = h;
    L.set = 0;
    do {
      unsigned item;
      unsigned *key;
      void *cs = param_1->mgr->cs;
      RtlEnterCriticalSection(cs);
      if (n->idx >= param_1->mgr->count) {
        RtlLeaveCriticalSection(cs);
        break;
      }
      item = param_1->mgr->arr[n->idx];
      RtlLeaveCriticalSection(cs);
      key = &n->key;
      L.pr[0] = 0;
      L.pr[1] = 0;
      L.pkey[0] = key;
      fn_826D9590(L.iter, &L.set, L.pkey);
      if (fn_826A8E58(L.iter, L.pr)) {
        if (item != 0) {
          param_2->vt->f4(param_2, param_1, item, (*key & 0xfffffffc) + 8);
        }
        L.flag = 1;
        fn_826DF0B0(&L.set, key, &L.flag);
      }
      n = n->next;
      __lwsync();
    } while (n != 0);
    fn_826DA0A0(&L.set);
  }
}
