typedef struct Node_82E7A468 { struct Node_82E7A468 *next; struct Node_82E7A468 *prev; } Node_82E7A468;
typedef struct { int sz; Node_82E7A468 head; } List_82E7A468;
static __forceinline void ListInit_82E7A468(List_82E7A468 *l)
{
  l->sz = 0;
  l->head.prev = &l->head;
  l->head.next = &l->head;
}
typedef struct { List_82E7A468 a; List_82E7A468 b; } Lists_82E7A468;
typedef struct { int w[7]; } Sub_82E7A468;
extern int fn_82E5AEC8(void *);
extern int fn_82E76830(void *, void *);
extern int fn_82E78738(void *, void *);
extern int fn_82E78ED8(void *);
extern int fn_82EEB240(void *);
extern int fn_82EEB540(void *, int, int, int, int);
extern unsigned int lbl_8215F018;
extern unsigned int lbl_8215F020;

unsigned int *fn_82E7A468(unsigned int *param_1, void *param_2, int *param_3)
{
  int iVar1;
  Lists_82E7A468 *ls;
  Sub_82E7A468 *sb;

  param_1[0] = (unsigned int)&lbl_8215F020;
  param_1[1] = 1;
  sb = (Sub_82E7A468 *)(param_1 + 2);
  sb->w[4] = 0;
  sb->w[5] = 0;
  sb->w[6] = 0;
  sb->w[2] = 0;
  sb->w[1] = 0;
  sb->w[0] = 0;
  sb->w[3] = 0;
  param_1[0x4e] = 0;
  fn_82E5AEC8(param_1 + 0x5e);
  fn_82EEB240(param_1 + 0x79);
  ls = (Lists_82E7A468 *)(param_1 + 0x86);
  ListInit_82E7A468(&ls->a);
  ListInit_82E7A468(&ls->b);
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  *(unsigned char *)(param_1 + 0x8e) = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  *(unsigned short *)(param_1 + 0x97) = 0;
  *(unsigned char *)((int)param_1 + 0x25e) = 0;
  param_1[0xd4] = 0;
  param_1[0x91] = (unsigned int)&lbl_8215F018;
  param_1[0xd5] = 0;
  if (param_2 == 0) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = fn_82E78ED8(param_1);
    if (iVar1 >= 0) {
      iVar1 = fn_82E78738(param_1, param_2);
      if (iVar1 >= 0) {
        iVar1 = fn_82E76830(param_1, param_2);
        if (iVar1 >= 0) {
          iVar1 = fn_82EEB540(param_1 + 0x79, 0x148, 10, 1, 0);
        }
      }
    }
  }
  if (param_3 != 0) {
    *param_3 = iVar1;
  }
  return param_1;
}
