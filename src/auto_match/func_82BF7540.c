typedef struct Entry_82BF7540 {
  int f0;
  int f4;
  int f8;
  int value;
} Entry_82BF7540;
extern Entry_82BF7540 *fn_82BF74D0(void *table, int key, int *a, int *b);

int fn_82BF7540(void *table, int key, int *out) {
  int a;
  int b;
  Entry_82BF7540 *e;

  if (table == 0)
    return 0;
  e = fn_82BF74D0(table, key, &a, &b);
  if (e == 0)
    return 0;
  *out = e->value;
  return 1;
}
