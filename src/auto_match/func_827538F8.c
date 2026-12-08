extern unsigned int fn_82752CD8(char *a, void *p);
extern int fn_827537C8(unsigned int *self, void *p, unsigned int mask);

typedef struct { unsigned int unused; unsigned int mask; } Tbl_827538F8;
typedef struct { char flag; } Hash_827538F8;

static void init_827538F8(Hash_827538F8 *h) { h->flag = 0; }

int fn_827538F8(Tbl_827538F8 **param_1, void *param_2)
{
  Hash_827538F8 h;
  if (*param_1 == 0) {
    return -1;
  }
  init_827538F8(&h);
  return fn_827537C8((unsigned int *)param_1, param_2, fn_82752CD8(&h.flag, param_2) & (*param_1)->mask);
}
