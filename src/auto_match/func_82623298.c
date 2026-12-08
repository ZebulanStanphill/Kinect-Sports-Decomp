extern int fn_8263A1B8(void *, int, void *);
extern int fn_8263A508(void *, void *);
extern int fn_8264B7E0(void *, int, int, void *, int, int, int);
extern unsigned int fn_82A1BB18(void);
typedef struct { __int64 x; __int64 r[4]; } Q;
static void init(Q *q) { int i; q->x = 0; for (i = 0; i < 4; i++) q->r[i] = 0; }
void fn_82623298(int *param_1, void *param_2, void *param_3)
{
  int iVar1 = *param_1;
  Q q; __int64 *p; int i;
  if (*(unsigned int *)(iVar1 + 0x2a88) != 0) { fn_82A1BB18(); }
  *(unsigned int *)(iVar1 + 0x2a88) = fn_82A1BB18();
 init(&q); q.x = -1; q.r[0] = -1;
  fn_8264B7E0((void *)*param_1, param_1[1], 0x10, &q, 0, 0, 0);
  fn_8263A1B8((void *)*param_1, 0, param_2);
  fn_8263A508((void *)*param_1, param_3);
}
