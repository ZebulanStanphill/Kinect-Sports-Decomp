typedef struct L_82F36C18 { int n; struct L_82F36C18 *next; struct L_82F36C18 *prev; } L_82F36C18;
typedef struct { void *vt; } B_82F36C18;
typedef struct {
  void *vt0; B_82F36C18 b; int a; int bb; int c[4]; unsigned __int64 q;
  L_82F36C18 l[2]; int e; unsigned char f;
} Obj_82F36C18;
extern char lbl_821550CC[], lbl_82162B24[], lbl_82162B38[];
extern int lbl_8202E618[];
static void List_82F36C18(L_82F36C18 *l) { l->prev = (L_82F36C18 *)&l->next; l->next = (L_82F36C18 *)&l->next; l->n = 0; }
void fn_82F36C18(Obj_82F36C18 *p)
{
  int t;
  B_82F36C18 *q = &p->b;
  L_82F36C18 *s = p->l;
  q->vt = lbl_821550CC; p->vt0 = lbl_82162B38; p->b.vt = lbl_82162B24;
  List_82F36C18(s); List_82F36C18(s + 1);
  p->e = 0;
  p->a = 1;
  p->c[0] = lbl_8202E618[0];
  p->c[1] = lbl_8202E618[1];
  p->c[2] = lbl_8202E618[2];
  t = lbl_8202E618[3];
  p->q = 0x18;
  p->bb = 0;
  p->f = 0;
  p->c[3] = t;
}
