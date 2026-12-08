typedef struct Hdr_82AEA0D8 {
  unsigned int pad0;
  unsigned int pad4;
  unsigned int w8;
  unsigned int pad0c;
  unsigned int pad10;
  unsigned int w14;
} Hdr_82AEA0D8;

typedef struct Tail_82AEA0D8 {
  char pad0[0x28];
  Hdr_82AEA0D8 *link;
} Tail_82AEA0D8;

static __forceinline unsigned char inRange_82AEA0D8(unsigned int t, unsigned int lo, unsigned int hi)
{
  if (t >= lo && t <= hi)
    return 1;
  return 0;
}

unsigned char fn_82AEA0D8(Hdr_82AEA0D8 **pp)
{
  Hdr_82AEA0D8 *h = *pp;
  unsigned int t = h->w8 >> 7 & 0x7f;
  Hdr_82AEA0D8 *o;
  unsigned char r;
  unsigned char ok;

  if (inRange_82AEA0D8(t, 1, 0x1f)) {
    ok = inRange_82AEA0D8(t, 1, 0x52);
    if (ok == 0)
      return 0;
    o = ((Tail_82AEA0D8 *)((unsigned int)h & 0xfffffffe))->link;
    r = (((unsigned int)o & 1) == 0 && o != 0 && ((o->w14 ^ h->w14) & 0x1fff) == 0
        && inRange_82AEA0D8(o->w8 >> 7 & 0x7f, 0x20, 0x52)) ? 0 : 1;
    return r;
  }
  return 0;
}
