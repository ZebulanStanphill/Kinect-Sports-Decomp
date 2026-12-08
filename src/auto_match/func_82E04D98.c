typedef struct Elem_82E04D98 { int a; int b; } Elem_82E04D98;
typedef struct Arr_82E04D98 { Elem_82E04D98 *data; int count; } Arr_82E04D98;
extern void fn_82CED5B8(void *p);

void fn_82E04D98(int param_1)
{
  Arr_82E04D98 *arr = (Arr_82E04D98 *)(param_1 + 0x8);
  int n = arr->count;
  Elem_82E04D98 *e = arr->data;
  if (n > 0) {
    do {
      fn_82CED5B8(&e->b);
      fn_82CED5B8(e);
      e++;
    } while (--n);
  }
  arr->count = 0;
}
