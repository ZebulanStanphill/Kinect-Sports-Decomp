typedef struct Self_82552C78 { char pad[0x84c]; int f84c; } Self_82552C78;
typedef struct Vec3_82552C78 { float x; float y; float z; } Vec3_82552C78;
/* 16 bytes, three pointers zeroed: a std::vector-like container */
typedef struct List_82552C78 { int first; int last; int end; unsigned char alloc; } List_82552C78;
extern int fn_82535298(int *h, int ctx, List_82552C78 *list, int arg);
extern int fn_825354B8(int *h, void *a, const Vec3_82552C78 *pos, int ctx, List_82552C78 *list, int arg);
extern void fn_82536288(int *h);
extern void fn_822CD140(List_82552C78 *list);

void fn_82552C78(Self_82552C78 *self, int *src, void *a, const Vec3_82552C78 *pos, int arg)
{
  int h;
  List_82552C78 list;

  list.first = 0;
  list.last = 0;
  list.end = 0;
  h = *src;
  if (a != 0) {
    if (pos == 0) {
      h = fn_825354B8(&h, a, 0, self->f84c, &list, arg);
    } else {
      h = fn_825354B8(&h, a, pos, self->f84c, &list, arg);
    }
  } else {
    h = fn_82535298(&h, self->f84c, &list, arg);
  }
  fn_82536288(&h);
  fn_822CD140(&list);
}
