typedef struct E_82FAE0E8 { int a; unsigned key; } E_82FAE0E8;
typedef struct O_82FAE0E8 { char pad[0x7c]; E_82FAE0E8 *begin; E_82FAE0E8 *end; } O_82FAE0E8;
unsigned fn_82FAE0E8(O_82FAE0E8 *o, unsigned key) {
  unsigned r = 0; unsigned i = 0; unsigned n = o->end - o->begin;
  if (n != 0) { do { if (o->begin[i].key == key) return r; r = (unsigned short)(r + 1); i = r; } while (r < n); }
  return 0xffffffff;
}
