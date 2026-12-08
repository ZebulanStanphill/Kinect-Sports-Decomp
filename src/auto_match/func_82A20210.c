typedef struct Entry_82A20210 { int f0; int f4; int handle; int override; } Entry_82A20210;
typedef struct Ops_82A20210 {
  void *slots[9];
  int (*f24)(int handle, int a, int b, int c, int d);
} Ops_82A20210;
typedef struct Table_82A20210 {
  void *map;
  int pad[3];
  char cs[0x1c];
} Table_82A20210;
typedef struct Global_82A20210 {
  Ops_82A20210 *ops;
  Table_82A20210 table;
} Global_82A20210;
extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern Entry_82A20210 *fn_82A1FEB8(void *map, int key);
extern void fn_82A1FF98(void *map, Entry_82A20210 *e);
extern Global_82A20210 lbl_83219B8C;

static __forceinline void Table_lock(Table_82A20210 *t)
{
  RtlEnterCriticalSection(t->cs);
}

static __forceinline void Table_unlock(Table_82A20210 *t)
{
  RtlLeaveCriticalSection(t->cs);
}

int fn_82A20210(int handle, int a, int b, int c, int d)
{
  Global_82A20210 *g = &lbl_83219B8C;
  Entry_82A20210 *e;
  Table_lock(&g->table);
  e = fn_82A1FEB8(g->table.map, handle);
  if (e != 0) {
    handle = e->override;
    if (handle == -1) {
      handle = e->handle;
    }
    fn_82A1FF98(g->table.map, e);
  }
  Table_unlock(&g->table);
  if (handle == -1) {
    return 0xc0000008;
  }
  return g->ops->f24(handle, a, b, c, d);
}
