typedef struct Blk_82816480 {
  char *name;
  unsigned int size;
  int f8, fc;
  unsigned int flags;
  int f14;
  unsigned int ctx;
  unsigned int f1c;
  unsigned int f20;
  unsigned int tag;
} Blk_82816480;

typedef void (*Notify_82816480)(unsigned int key, char *name, void *cb);

typedef struct Owner_82816480 {
  Notify_82816480 notify;
} Owner_82816480;

extern void (*lbl_8320A640)(int ctx, unsigned int *tag);
extern int (*lbl_8320A5C4)(unsigned int key, char *name);
extern int fn_82814668(const char *src, int a, int ctx, Blk_82816480 **out, unsigned int fl, unsigned int size);
extern int fn_82815268(Owner_82816480 *o, Blk_82816480 *b, int a);
extern int fn_828163A8(Owner_82816480 *o, Blk_82816480 *b, int h);

int fn_82816480(Owner_82816480 *o, const char *name, int a, int ctx, Blk_82816480 **slot, unsigned int fl,
                unsigned int size, unsigned char reuse)
{
  unsigned int tag = 0;
  Blk_82816480 *b;
  int result;
  unsigned int key;

  if (!reuse && lbl_8320A640 != 0) {
    lbl_8320A640(ctx, &tag);
  }
  result = 0;
  if (reuse) {
    b = *slot;
  } else {
    b = 0;
  }
  if (fn_82814668(name, a, ctx, &b, fl, size) != 0) {
    return fn_82815268(o, b, a);
  }
  *slot = b;
  b->tag = tag;
  key = b->tag != 0 ? b->tag : b->ctx;
  if (b->flags & 2) {
    if (o->notify != 0) {
      o->notify(key, b->name, fn_828163A8);
    } else {
      result = fn_828163A8(o, b, 0);
    }
  } else {
    int h = lbl_8320A5C4 != 0 ? lbl_8320A5C4(key, b->name) : 0;
    result = fn_828163A8(o, b, h);
    if (h != 0) {
      *slot = 0;
    }
  }
  return result;
}
