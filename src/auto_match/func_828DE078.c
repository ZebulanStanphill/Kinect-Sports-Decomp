typedef struct Handler Handler;
typedef struct {
  void *f0[5];
  unsigned char (*handle)(Handler *h, int a, int b, int c, int d, int e, int f,
                          int g);
} HandlerVtbl;
struct Handler {
  HandlerVtbl *vt;
};

typedef struct Node {
  struct Node *next;
  struct Node *prev;
  int pad8;
  Handler *h;
} Node;

typedef struct {
  char pad[0x1c4];
  Node *head;
} Obj;

extern unsigned char fn_828AD488(Obj *o);
extern void fn_828A0E20(Node **it);

void fn_828DE078(Obj *o, int a, int b, int c, int d, int e, int f, int g) {
  Node *it;

  if (fn_828AD488(o)) {
    for (it = o->head->next; it != o->head; fn_828A0E20(&it)) {
      if (it->h->vt->handle(it->h, b, c, d, e, f, g, a)) {
        return;
      }
    }
  }
}
