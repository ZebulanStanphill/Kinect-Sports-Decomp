typedef struct Mgr_82359928 {
  char pad0[0x10];
  char tree[0x10];
  int next;
} Mgr_82359928;
typedef struct Sys_82359928 {
  char pad[0x110];
  Mgr_82359928 *mgr;
} Sys_82359928;
typedef struct Obj_82359928 {
  char pad[0xb0];
  int fb0;
  int fb4;
  int fb8;
} Obj_82359928;
typedef struct Pair_82359928 {
  int first;
  int second;
} Pair_82359928;
extern Sys_82359928 *fn_8249ABC0(void);
extern void fn_8249DA08(Mgr_82359928 *m, int id);
extern void fn_824BF8A8(void *tree, Pair_82359928 *p);

void fn_82359928(Obj_82359928 *o, int v) {
  Mgr_82359928 *m;
  Pair_82359928 pr;
  int id;

  if (o->fb0 != v) {
    m = fn_8249ABC0()->mgr;
    if (o->fb8 != -1) {
      fn_8249DA08(m, o->fb8);
      o->fb8 = -1;
    }
    if (v == 0) {
      id = m->next;
      pr.first = 0;
      m->next = id + 1;
      pr.second = id;
      fn_824BF8A8(m->tree, &pr);
      o->fb8 = id;
    }
    o->fb0 = v;
  }
}
