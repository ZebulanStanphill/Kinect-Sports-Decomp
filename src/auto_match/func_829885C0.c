typedef struct Node_829885C0 Node_829885C0;

typedef struct NodeVt_829885C0 {
  void *v0;
  Node_829885C0 *(*Clone)(Node_829885C0 *self);
} NodeVt_829885C0;

struct Node_829885C0 {
  NodeVt_829885C0 *vt; /* 0x00 */
  int kind;            /* 0x04 */
  Node_829885C0 *head; /* 0x08 */
  Node_829885C0 *next; /* 0x0c */
  Node_829885C0 *type; /* 0x10 */
  char pad14[0xc];
  Node_829885C0 *args; /* 0x20 */
  char pad24[0xc];
  int loc; /* 0x30 */
};

typedef struct Compiler_829885C0 {
  char pad00[0x14];
  unsigned int scope; /* 0x14 */
  char pad18[0x10];
  int loc; /* 0x28 */
} Compiler_829885C0;

extern int fn_829873C0(Compiler_829885C0 *self, int a, void *name, int b, int c,
                       unsigned int scope, int d, Node_829885C0 **out, int e);
extern int fn_82981668(Compiler_829885C0 *self, Node_829885C0 *type);
extern int fn_82981598(Compiler_829885C0 *self, Node_829885C0 *type);
extern int fn_829846B0(Compiler_829885C0 *self, Node_829885C0 *dstType,
                       Node_829885C0 *srcType, int flags);
extern void fn_82984B00(Compiler_829885C0 *self, void *loc, int a,
                        Node_829885C0 *dstType, Node_829885C0 *srcType,
                        int flags);
extern int fn_8297FC70(Compiler_829885C0 *self, Node_829885C0 *expr);
extern void *fn_82930318(unsigned int size);
extern Node_829885C0 *fn_82933088(void *mem, int a, int b, int c, int d, int e,
                                  void *loc);
extern void fn_829814B0(Compiler_829885C0 *self, Node_829885C0 *type, int flag);
extern unsigned int fn_82981738(Compiler_829885C0 *self, Node_829885C0 *type);
extern void fn_82980C18(Compiler_829885C0 *self, void *loc, int code,
                        const char *fmt, ...);
extern void fn_82983380(Compiler_829885C0 *self, Node_829885C0 *node);

Node_829885C0 *fn_829885C0(Compiler_829885C0 *self, Node_829885C0 *typeNode,
                           Node_829885C0 *argNode, int isCtor, int flags) {
  Node_829885C0 *resolved = 0;
  void *loc;
  int isConst;
  Node_829885C0 *node;
  void *mem;
  Node_829885C0 *cur;

  if (typeNode != 0 && typeNode->kind == 3) {
    fn_829873C0(self, 0, &typeNode->type, 0, 0, self->scope, 1, &resolved, 0);
    typeNode = resolved;
  }
  loc = &self->loc;
  if (isCtor) {
    if (typeNode == 0 || typeNode->kind != 9 || !fn_82981668(self, typeNode)) {
      fn_82980C18(self, loc, 0xbdd,
                  "constructors only defined for numeric base types");
      goto fail;
    }
    if (argNode != 0 && argNode->kind != 1) {
      goto fail;
    }
    isConst = fn_82981598(self, typeNode);
  } else {
    Node_829885C0 *srcType = 0;
    if (argNode != 0) {
      if (argNode->kind != 0xe) {
        goto fail;
      }
      srcType = argNode->type;
      loc = &argNode->loc;
    }
    if (!fn_829846B0(self, typeNode, srcType, flags)) {
      fn_82984B00(self, loc, 0, typeNode, srcType, flags);
      goto fail;
    }
    isConst = fn_82981598(self, typeNode) || fn_82981598(self, srcType);
  }

  isConst |= fn_8297FC70(self, argNode);
  mem = fn_82930318(0x50);
  node = mem ? fn_82933088(mem, 0, 0, 0, 0, 1, loc) : 0;
  if (node == 0) {
    goto fail;
  }
  if (typeNode != 0) {
    node->type = typeNode->vt->Clone(typeNode);
    if (node->type == 0) {
      goto fail;
    }
  }
  if (argNode != 0) {
    node->args = argNode->vt->Clone(argNode);
    if (node->args == 0) {
      goto fail;
    }
  }
  if (isCtor) {
    for (cur = node->args; cur != 0; cur = cur->next) {
      if (cur->head != 0 && cur->head->kind == 0xe) {
        if (!fn_82981668(self, cur->head->type)) {
          fn_82980C18(self, loc, 0xbc9,
                      "cannot convert from 'object type' to 'numeric type'");
          goto fail;
        }
        if (!isConst) {
          isConst = fn_82981598(self, cur->head->type);
        }
      }
    }
  }
  if (isConst) {
    fn_829814B0(self, node->type, 1);
  }
  if (isCtor) {
    unsigned int total = 0;
    for (cur = node->args; cur != 0; cur = cur->next) {
      if (cur->head != 0 && cur->head->kind == 0xe) {
        total += fn_82981738(self, cur->head->type);
      }
    }
    if (total != fn_82981738(self, node->type)) {
      fn_82980C18(self, loc, 0xbc6,
                  "incorrect number of arguments to numeric-type constructor");
      goto fail;
    }
  }
  fn_82983380(self, node);
  goto done;

fail:
  node = 0;
done:
  return node;
}
