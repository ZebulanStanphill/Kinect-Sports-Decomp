typedef struct Hash_827DE488 {
  char pad0[4];
  unsigned int first;
  unsigned int size;
  char pad1[0x64];
  unsigned int nbuckets;
  float maxload;
} Hash_827DE488;
extern void fn_827E0C38(Hash_827DE488 *h);
extern void fn_827DE6F8(Hash_827DE488 *h, unsigned int n);
void fn_827DE488(Hash_827DE488 *h)
{
  unsigned int nb = h->nbuckets;
  unsigned int cur;
  int i;
  if (h->maxload < (float)h->size / (float)nb) {
    cur = nb;
    for (i = 0; i < 3 && cur < 0x1fffffff; i++) cur <<= 1;
    fn_827E0C38(h);
    fn_827DE6F8(h, h->first);
  }
}
