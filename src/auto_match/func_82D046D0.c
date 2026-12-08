typedef struct Buf_82D046D0 { unsigned char *data; int len; } Buf_82D046D0;

void fn_82D046D0(Buf_82D046D0 *b, int n)
{
  unsigned char *d, *s;
  int cnt, i;
  if (n <= 0) return;
  d = b->data;
  s = d + n;
  cnt = b->len - n;
  b->len = cnt;
  for (i = 0; i < cnt; i++) d[i] = s[i];
}
