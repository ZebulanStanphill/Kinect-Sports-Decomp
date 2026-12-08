extern int fn_8307FC58();
typedef struct { int *data; int n; } Src_82D3DA40;
typedef struct {
  char pad0[0x1c];
  int f1c;
  char pad20[6];
  short f26;
  char pad28[0x4c - 0x28];
  int arr[1];
} Obj_82D3DA40;
void fn_82D3DA40(Obj_82D3DA40 *o, Src_82D3DA40 *s)
{
  int i = 0; int n; int off; int *p; int v; short r;
  if (0 < s->n) {
    off = 0;
    do {
      i++;
      v = *(int *)((char *)s->data + off);
      off += 4;
      o->arr[i] = v;
    } while (i < s->n);
  }
  v = o->f1c;
  r = fn_8307FC58(s->data);
  o->f26 = v - r;
}
