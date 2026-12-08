extern void *memcpy(void *, const void *, unsigned);
extern int fn_8299A190(void *, unsigned);
extern int *fn_82963958(unsigned);

typedef struct Item_8299A220 { char pad[0x38]; int parent; char pad3c[0xc]; int group; } Item_8299A220;
typedef struct {
  int pad0[1];
  unsigned count1;
  int *idx1;
  unsigned count2;
  int *idx2;
  unsigned size;
  int *out;
  int f1c;
} Info_8299A220;
typedef struct {
  char pad[8];
  unsigned count;
  char pad0c[8];
  Item_8299A220 **items;
} Graph_8299A220;

int fn_8299A220(Graph_8299A220 *g, Info_8299A220 **nodes, unsigned n)
{
  unsigned tmp[0x100];
  unsigned i;
  unsigned j;
  unsigned cnt;
  unsigned m;
  unsigned v;
  unsigned *q;
  int *dst;
  int r;
  Info_8299A220 *inf;

  for (i = 0; i < n; i++) {
    inf = nodes[i];
    if (inf != 0) {
      for (j = 0; j < inf->count2; j++) {
        g->items[inf->idx2[j]]->group = i;
      }
      inf->f1c = 0;
      inf->size = 0;
    }
  }
  for (i = 0; i < g->count; i++) {
    Item_8299A220 *it = g->items[i];
    int par = it->parent;
    if (par != -1) it->group = g->items[par]->group;
  }
  for (i = 0; i < n; i++) {
    inf = nodes[i];
    if (inf != 0) {
      cnt = 0;
      j = 0;
      if (inf->count1 > 0) {
        q = &tmp[0] - 1;
        do {
          v = g->items[inf->idx1[j]]->group;
          if (v != -1) {
            for (m = 0; m < cnt; m++) {
              if (tmp[m] == v) break;
            }
            if (m == cnt) {
              q++;
              *q = v;
              cnt++;
            }
            r = fn_8299A190(nodes[v], i);
            if (r < 0) return r;
          }
          j++;
        } while (j < inf->count1);
      }
      dst = fn_82963958(cnt);
      inf->out = dst;
      if (dst == 0) return 0x8007000e;
      memcpy(dst, tmp, cnt * 4);
      inf->size = cnt;
    }
  }
  return 0;
}
