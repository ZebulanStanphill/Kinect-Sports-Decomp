#include "havok/hkArrayUtil.h"

typedef struct { char *data; int size; unsigned int cap; } Vec_82D05808;
extern "C" int fn_82CF6B28(char *, char *, int);

extern "C" void fn_82D05808(Vec_82D05808 *v, int ctx, int pos, int rem, char *src, int n)
{
  int size = v->size;
  int cap = v->cap & 0x3fffffff;
  int newsize = size - rem + n;
  int cnt = size - pos - rem;
  char *d;
  if (cap < newsize) { hkArrayUtil::_reserve(*reinterpret_cast<hkMemoryAllocator *>(ctx), v, (newsize < cap * 2) ? cap * 2 : newsize, 1); }
  fn_82CF6B28(v->data + pos + n, v->data + pos + rem, cnt);
  d = v->data + pos;
  if (n > 0) {
    int k = n;
    int off = src - d;
    do { *d = *(d + off); d++; k--; } while (k != 0);
  }
  v->size = newsize;
}
