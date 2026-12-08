typedef struct Val_828CA3C8 { int a; int *b; char c[8]; int d; } Val_828CA3C8;
typedef struct Node_828CA3C8 {
  struct Node_828CA3C8 *left, *parent, *right;
  int pad[3];
  Val_828CA3C8 val;
  char pad2[0x49 - 0x18 - sizeof(Val_828CA3C8)];
  char isnil;
} Node_828CA3C8;
extern void fn_8265CA20(void *);
extern void fn_8288E4B0(void *, void *, int);
extern void fn_828B22F0(void *);

void fn_828CA3C8(void *tree, Node_828CA3C8 *where)
{
  Node_828CA3C8 *pn;
  char tmp[8];
  Val_828CA3C8 *v;
  for (pn = where; !pn->isnil; where = pn) {
    fn_828CA3C8(tree, pn->right);
    pn = pn->left;
    v = &where->val;
    fn_828B22F0(&v->d);
    fn_8265CA20((void *)v->d);
    fn_8288E4B0(tmp, v, *v->b);
    fn_8265CA20(v->b);
    fn_8265CA20(where);
  }
}
