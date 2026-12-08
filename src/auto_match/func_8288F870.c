struct Dq_8288F870;
typedef struct Proxy_8288F870 { struct Dq_8288F870 *cont; } Proxy_8288F870;
typedef struct Dq_8288F870 {
  Proxy_8288F870 *proxy;
  unsigned short **map;
  unsigned int mapsize;
  unsigned int off;
  unsigned int size;
} Dq_8288F870;
typedef struct Node_8288F870 { char pad[0x10]; Dq_8288F870 dq; } Node_8288F870;
extern Node_8288F870 **fn_8288E0C8(void *, void *, unsigned int *);
extern void fn_828B5560(void *, unsigned int, unsigned int, unsigned int);

void *fn_8288F870(void *ret, char *c, unsigned short a, unsigned int idx)
{
  unsigned int key;
  unsigned char tmp[4];
  Dq_8288F870 *d;
  Dq_8288F870 *cont;
  unsigned int off, blk;
  unsigned short v;
  unsigned int rem;
  key = idx & 0xffff;
  d = &(*fn_8288E0C8(tmp, c + 0x7c, &key))->dq;
  cont = 0;
  off = d->off;
  if (d->proxy != 0) {
    cont = d->proxy->cont;
  }
  blk = off >> 3;
  rem = off & 7;
  if (cont->mapsize <= blk) {
    blk = blk - cont->mapsize;
  }
  v = cont->map[blk][rem];
  if (d->size != 0) {
    d->off = off + 1;
    if (d->mapsize * 8 <= off + 1) {
      d->off = 0;
    }
    if (--d->size == 0) {
      d->off = 0;
    }
  }
  fn_828B5560(ret, a, idx & 0xffff, v);
  return ret;
}
