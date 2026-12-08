typedef struct Info_83010868 { char pad[0x10]; unsigned f10; unsigned f14; char pad2[0x84]; int f9c; } Info_83010868;
typedef struct Item_83010868 { char pad[8]; Info_83010868 *info; char pad2[8]; unsigned f14; char pad3[0x18]; int f30; } Item_83010868;
typedef struct Node_83010868 { struct Node_83010868 *next; int pad; Item_83010868 *item; } Node_83010868;
typedef struct List_83010868 { Node_83010868 *head; Node_83010868 *tail; Node_83010868 *free; int pad[2]; int count; } List_83010868;
typedef struct Ctx_83010868 { char pad[0x50]; List_83010868 l; char pad2[0x70 - 0x50 - sizeof(List_83010868)]; Node_83010868 *head2; char pad3[0x1c]; unsigned f90; } Ctx_83010868;
extern int fn_8300F2C0();
extern int fn_8300F848();
extern int fn_83019E38();

int fn_83010868(Ctx_83010868 *c, Item_83010868 *target)
{
  List_83010868 *l;
  Node_83010868 *n, *prev, *n2;
  Item_83010868 *it;
  Info_83010868 *info;
  int v; unsigned u;
  Item_83010868 *arr[4];

  if (target != 0) {
    l = &c->l;
    prev = 0;
    for (n = l->head; n != 0; n = n->next) {
      it = n->item;
      info = it->info;
      if (it == target) {
        v = 0;
        if ((info->f14 & 0xffffff00) == 0x501100) {
          v = info->f9c - 1;
          info->f9c = 0;
        }
        u = info->f10;
        arr[0] = it;
        it->f14 = c->f90;
        it->f30 = v;
        if (fn_83019E38(&c->head2, u, arr) != 1) {
          fn_8300F848(c, it, 0);
          fn_8300F2C0(c, it);
        }
        if (n == l->head) {
          l->head = n->next;
        } else {
          prev->next = n->next;
        }
        if (n == l->tail) {
          l->tail = prev;
        }
        n->next = l->free;
        l->free = n;
        l->count = l->count - 1;
        return 1;
      }
      prev = n;
    }
    for (n2 = c->head2; n2 != 0; n2 = n2->next) {
      it = n2->item;
      info = it->info;
      if (it == target) {
        if ((info->f14 & 0xffffff00) == 0x501100) {
          it->f30 = info->f9c + it->f30;
          return 1;
        }
        it->f30 = it->f30 + 1;
        break;
      }
    }
  }
  return 1;
}
