typedef struct Node_82FB8358 {
  int pad0;
  struct Vec_82FB8358 *vec;
  int pad8;
} Node_82FB8358;
typedef struct Vec_82FB8358 {
  char pad[0x10];
  struct Node_82FB8358 **first;
  struct Node_82FB8358 **last;
} Vec_82FB8358;
typedef struct Info_82FB8358 {
  char pad[0x1c];
  int kind;
  unsigned int owner;
} Info_82FB8358;
typedef struct Obj_82FB8358 {
  char pad[8];
  int *vt;
  char pad2[0x1c];
  unsigned short flags;
} Obj_82FB8358;
typedef struct Item_82FB8358 { char pad[0xe]; unsigned short idx; } Item_82FB8358;

extern Item_82FB8358 *fn_82FB7980(Info_82FB8358 *);
extern void fn_82FB8288(Obj_82FB8358 *, Info_82FB8358 *, Item_82FB8358 *);

void fn_82FB8358(Obj_82FB8358 *param_1, Node_82FB8358 *param_2)
{
  unsigned short idx = 0;
  Node_82FB8358 **p;
  Item_82FB8358 *item;
  Info_82FB8358 *info;
  for (p = param_2->vec->first; p != param_2->vec->last && *p != param_2; p++) {
    idx = idx + 1;
  }
  info = *(Info_82FB8358 **)((char *)param_1->vt - 0xc);
  if (info->kind == 1 || info->kind == 3) {
    item = fn_82FB7980(info);
  } else {
    item = *(Item_82FB8358 **)((char *)param_1->vt - 4);
  }
  if (item != 0) {
    info = *(Info_82FB8358 **)((char *)param_1->vt - 0xc);
    if ((param_1->flags & 0x8000) != 0 && (unsigned int)item == info->owner) {
      fn_82FB8288(param_1, info, item);
    }
    item->idx = idx;
  }
}
