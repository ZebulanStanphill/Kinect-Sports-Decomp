extern void fn_82FECBF0(void *);
extern struct List_82FEDCA8 *fn_82FED848(int);
extern void fn_82FEF228(void *, void *);
extern int fn_8301DF28(void *, int);
extern void fn_83024E30(void *);
extern char lbl_83264400[];
extern int lbl_832643D8;
typedef struct Node_82FEDCA8 { struct Node_82FEDCA8 *next; int id; char sub[1]; } Node_82FEDCA8;
typedef struct List_82FEDCA8 { Node_82FEDCA8 *head; Node_82FEDCA8 *tail; int count; int pad; char q[1]; } List_82FEDCA8;
int fn_82FEDCA8(int a, Node_82FEDCA8 *n, List_82FEDCA8 **out)
{
  List_82FEDCA8 *l;
  int r = fn_8301DF28(n->sub, a);
  if (r == 0x3f) return r;
  fn_82FEF228(lbl_83264400, n);
  if (r != 1) {
    fn_82FECBF0(n);
    return 2;
  }
  l = fn_82FED848(a);
  *out = l;
  if (l == 0) {
    r = 2;
    fn_82FECBF0(n);
    return r;
  }
  n->id = lbl_832643D8;
  lbl_832643D8 = lbl_832643D8 + 1;
  l = *out;
  n->next = 0;
  if (l->tail == 0) l->head = n; else l->tail->next = n;
  l->tail = n;
  l->count = l->count + 1;
  fn_83024E30((*out)->q);
  return r;
}
