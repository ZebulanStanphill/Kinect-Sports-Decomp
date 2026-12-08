typedef struct { unsigned __int64 q[12]; } Buf_8309F530;
typedef struct Node_8309F530 {
  unsigned short type;
  unsigned short pad2[8];
  unsigned short f12;
  struct Node_8309F530 *next;
} Node_8309F530;

extern int fn_830A2398(Node_8309F530 *, unsigned, Buf_8309F530 *, int *);
extern int fn_830A4670(void *);
extern int fn_830A4688(Node_8309F530 *, Buf_8309F530 *, int, int *);

void fn_8309F530(Node_8309F530 *p, Buf_8309F530 *src, int *count)
{
  Buf_8309F530 buf;
  Node_8309F530 *n;
  unsigned idx;

  *count = *count - 0x10;
  { int i; for (i = 0; i < 12; i++) buf.q[i] = src->q[i]; }
  idx = p->f12;
  n = p;
  do {
    n = n->next;
  } while (n->type >= 0x17);
  fn_830A4670((char *)n + 0x10);
  if (p->next->type == 0x16)
    fn_830A4688(p->next, &buf, 1, count);
  else
    fn_830A2398(p->next, idx, &buf, count);
}
