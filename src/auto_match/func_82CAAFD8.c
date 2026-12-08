typedef struct Node_82CAAFD8 { struct Node_82CAAFD8 *next; struct Node_82CAAFD8 *prev; } Node_82CAAFD8;
typedef struct List_82CAAFD8 {
  Node_82CAAFD8 *w[6];
} List_82CAAFD8;
typedef struct L_82CAAFD8 {
  Node_82CAAFD8 *a;
  int b;
  Node_82CAAFD8 *c;
  Node_82CAAFD8 *d;
  int e;
  int n;
} L_82CAAFD8;
extern Node_82CAAFD8 *fn_82C53960();
extern void fn_82C53970();

int fn_82CAAFD8(L_82CAAFD8 *l, int n)
{
  Node_82CAAFD8 *node;
  Node_82CAAFD8 *p;
  Node_82CAAFD8 *nx;
  Node_82CAAFD8 **q;
  int i;
  int *z;

  node = 0;
  if (l == 0) {
    return -3;
  }
  for (i = 0; i < 6; i++) {
    ((int *)l)[i] = 0;
  }
  l->n = n;
  l->e = 0;
  q = &l->c;
  i = 0;
  if (n > 0) {
    do {
      node = fn_82C53960(8, 0);
      if (node == 0) {
        p = l->c;
        while (p != 0) {
          nx = p->next;
          fn_82C53970(p);
          p = nx;
        }
        p = l->a;
        l->c = 0;
        while (p != 0) {
          nx = p->next;
          fn_82C53970(p);
          p = nx;
        }
        l->a = 0;
        return -9;
      }
      node->next = 0;
      i++;
      node->prev = 0;
      node->prev = 0;
      *q = node;
      q = &node->next;
    } while (i < n);
  }
  l->d = node;
  node->next = 0;
  l->b = 0;
  l->a = 0;
  return 0;
}
