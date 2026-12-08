typedef struct Info_82E4BCD8 {
  int firstType;
  int lastType;
  int current;
  int adjacent;
  int firstDistance;
  int lastDistance;
  int trailing;
} Info_82E4BCD8;
typedef struct Owner_82E4BCD8 {
  char pad0[0x38];
  int closed;
  char pad3c[0x234 - 0x3c];
  void *list;
  int count;
} Owner_82E4BCD8;
extern int fn_82E92218(void *list, int index, int flags);

void fn_82E4BCD8(Owner_82E4BCD8 *o, Info_82E4BCD8 *info, int index)
{
  int found;
  int i;
  int type;
  info->lastDistance = 0;
  info->firstDistance = 0;
  info->firstType = 0;
  info->lastType = 0;
  info->trailing = 0;
  info->current = 0;
  info->adjacent = 0;
  if (o->count >= 4) {
    if (index < 0) {
      index = o->count - 2;
      if (o->closed == 0) {
        index = o->count - 1;
      }
    }
    found = 0;
    info->current = fn_82E92218(o->list, index, 0);
    for (i = index - 1; i >= 0; i--) {
      type = fn_82E92218(o->list, i, 0);
      if (type == 2 || type == 4) {
        int d = index - i;
        info->lastType = type;
        info->lastDistance = d;
        if (!found) {
          info->firstDistance = d;
          found = 1;
          info->firstType = type;
        }
      }
      if (i == index - 1 && type == 3) {
        info->adjacent = 1;
      }
    }
    for (; index >= 0; index--) {
      if (fn_82E92218(o->list, index, 0) != 3) {
        return;
      }
      info->trailing++;
    }
  }
}
