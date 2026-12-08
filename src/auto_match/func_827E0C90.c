typedef struct Hash_827E0C90 {
  char pad0[4];
  unsigned int first;
  unsigned int size;
  char pad1[0x64];
  unsigned int nbuckets;
  float maxload;
} Hash_827E0C90;
extern void fn_827E0C38(Hash_827E0C90 *h);
extern void fn_827E0FA0(Hash_827E0C90 *h, unsigned int n);
void fn_827E0C90(Hash_827E0C90 *h)
{
  unsigned int nb = h->nbuckets;
  unsigned int cur;
  int i;
  if (h->maxload < (float)h->size / (float)nb) {
    cur = nb;
    for (i = 0; i < 3 && cur < 0x1fffffff; i++) cur <<= 1;
    fn_827E0C38(h);
    fn_827E0FA0(h, h->first);
  }
}
