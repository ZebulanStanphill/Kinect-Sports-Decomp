typedef struct { char pad[0x58]; unsigned *pw; } Y_82F150C8;
typedef struct { int pad0; unsigned char *bytes; int kind; char pad0c[0x2c]; int *a38; int *a3c; char pad40[8]; Y_82F150C8 *y; } Item_82F150C8;
typedef struct { char pad[0x28]; Item_82F150C8 *items[11]; unsigned *begin; unsigned *cursor; int count; } Ctx_82F150C8;
extern void fn_82F02410(int, int, int);
extern void fn_82F146D0(Item_82F150C8 *, int);
int fn_82F150C8(Ctx_82F150C8 *p, int param_2)
{
  int i;
  p->cursor = p->begin;
  for (i = 0; i < p->count; i++) {
      int type = (int)((*p->cursor >> 18) & 0x3f);
      if (type == 8 || type == 10) {
        Item_82F150C8 *it = p->items[type];
        unsigned *pw = it->y->pw;
        unsigned b = *(unsigned char *)pw;
        if (it->kind != 10) {
          fn_82F02410(param_2, it->a3c[b], it->a38[b]);
          if (it->kind == 8) fn_82F02410(param_2, (*pw >> 1) & 0x1ffff, it->bytes[b]);
        }
      } else {
        fn_82F146D0(p->items[type], param_2);
      }
      p->cursor++;
  }
  return p->count;
}
