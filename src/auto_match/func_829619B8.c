typedef struct Item_829619B8 { char pad[8]; int f8; } Item_829619B8;
typedef struct List_829619B8 { unsigned int hdr; unsigned int n; unsigned int *idx; } List_829619B8;
typedef struct Obj_829619B8 {
  char pad0[0x14];
  Item_829619B8 **tbl;
  char pad1[0xb2];
  unsigned short fca;
  char pad2[0x36];
  List_829619B8 *list;
} Obj_829619B8;
extern int fn_82961218(void);

int fn_829619B8(Obj_829619B8 *p)
{
  List_829619B8 *l;
  unsigned int i;
  int hr;

  if (p->fca < 0x200 && ((l = p->list)->hdr & 0xfff00000) != 0) {
    i = 0;
    if (l->n != 0) {
      do {
        if (p->tbl[l->idx[i]]->f8 != -1) {
          hr = fn_82961218();
          if (hr < 0) {
            return hr;
          }
          break;
        }
        i++;
      } while (i < l->n);
    }
  }
  return 0;
}
