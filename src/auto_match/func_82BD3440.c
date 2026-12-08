int fn_82BD3440(int x, int *p)
{
  int *slot;
  int a;
  int root;
  int *q;

  slot = &p[x];
  a = *slot;
  root = x;
  while (a != root) {
    root = p[a];
    a = p[root];
  }
  if (x != root) {
    int n;
    q = slot;
    do {
      n = *q;
      q = &p[n];
      *q = root;
    } while (n != root);
  }
  *slot = root;
  return root;
}
