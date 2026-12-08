// hkThreadMemory::hkThreadMemory(hkMemoryAllocator *). Not matched: link-time
// code generation - the original keeps r4 (the allocator), r6 (0) and r3 (this)
// live across the call to the leaf fn_82CF6C78. Written as a plain function
// with an explicit constructor call, which scores higher than the renamed
// constructor.
#include "havok/hkBase.h"
class hkThreadMemory;
extern "C" hkThreadMemory *fn_82CF6C78(hkThreadMemory *);
class hkThreadMemory : public hkMemoryAllocator {
public:
  inline hkThreadMemory() {
    for (int i = 0; i < 17; i++) {
      m_buckets[i].first = 0;
      m_buckets[i].last = 0;
    }
  }
  hkMemoryAllocator *m_allocator;
  int m_num;
  struct Bucket {
    int first, last;
  } m_buckets[17];
  void *blockAlloc(int);
  void blockFree(void *, int);
};
extern "C" void fn_82CF7478(hkThreadMemory *self, hkMemoryAllocator *a) {
  self->hkThreadMemory::hkThreadMemory();
  hkThreadMemory *p = fn_82CF6C78(self);
  if (a) {
    p->m_allocator = a;
    p->m_num = 8;
  } else
    p->m_allocator = 0;
}
