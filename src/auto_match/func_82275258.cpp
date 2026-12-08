#include "stdext/xmemory.h"

extern "C" {
void fn_8265CA20(void *p);
__declspec(noreturn) void fn_82F622A8(const char *msg);
}

inline void *operator new(unsigned int, void *p) throw() { return p; }

typedef void *Block;

struct Deque {
  int proxy;
  Block *map;
  unsigned int mapsize;
  unsigned int off;
  unsigned int size;
};

static inline Block *ucopy(Block *first, Block *last, Block *dest_) {
  Block *dest = dest_;
  for (; first != last; ++dest, ++first)
    new ((void *)dest) Block(*first);
  return dest;
}

static inline void ufill(Block *first, unsigned int count) {
  for (; 0 < count; --count, ++first)
    new ((void *)first) Block(0);
}

static inline Block *alloc(unsigned int n) {
  void *p = 0;
  if (n <= 0)
    n = 0;
  else if ((unsigned int)-1 / sizeof(Block) < n ||
           (p = fn_8265C9E0(n * sizeof(Block))) == 0)
    stdext::bad_alloc(0)._Raise();
  return (Block *)p;
}

extern "C" void fn_82275258(Deque *self) {
  unsigned int count = 1;
  unsigned int &ms = self->mapsize;
  unsigned int inc;
  unsigned int boff;
  Block *newmap;
  Block *ptr;

  if (0x0fffffff - ms < count)
    fn_82F622A8("deque<T> too long");
  inc = ms / 2;
  if (inc < 8)
    inc = 8;
  if (count < inc && ms <= 0x0fffffff - inc)
    count = inc;
  boff = self->off / 4;
  newmap = alloc(ms + count);
  ptr = newmap + boff;
  ptr = ucopy(self->map + boff, self->map + ms, ptr);
  if (boff <= count) {
    ptr = ucopy(self->map, self->map + boff, ptr);
    ufill(ptr, count - boff);
    ufill(newmap, boff);
  } else {
    ucopy(self->map, self->map + count, ptr);
    ptr = ucopy(self->map + count, self->map + boff, newmap);
    ufill(ptr, count);
  }
  if (self->map != 0)
    fn_8265CA20(self->map);
  unsigned int t = ms;
  self->map = newmap;
  ms = t + count;
}
