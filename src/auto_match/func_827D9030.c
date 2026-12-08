typedef struct Hash_827D9030 {
  char pad0[4];
  unsigned int first;
  unsigned int size;
  char pad1[0x64];
  unsigned int nbuckets;
  float maxload;
} Hash_827D9030;
extern void fn_827E0C38(Hash_827D9030 *h);
extern void fn_827D9300(Hash_827D9030 *h, unsigned int n);

void fn_827D9030(Hash_827D9030 *h)
{
  unsigned int cur;
  int i;
  float load = (float)h->size / (float)h->nbuckets;
  if (h->maxload < load) {
    cur = h->nbuckets;
    for (i = 0; i < 3 && cur < 0x1fffffff; i++) cur <<= 1;
    fn_827E0C38(h);
    fn_827D9300(h, h->first);
  }
}
