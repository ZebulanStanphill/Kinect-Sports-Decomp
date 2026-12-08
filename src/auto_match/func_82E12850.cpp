#include "havok/hkBase.h"
struct Map_82E12850 { int pad; };
struct Node_82E12850 { int pad0; unsigned int key; int pad8; Node_82E12850 *next; };
struct Entry_82E12850 { int pad0; unsigned int item; };
extern "C" {
void fn_82D00388(Map_82E12850 *map, hkBool flag);
int fn_82D00310(Map_82E12850 *map, unsigned int key, unsigned int *out);
void fn_82D000A0(Map_82E12850 *map, unsigned int key, unsigned int value);
unsigned int fn_82CEAC20(unsigned int item);
unsigned int fn_82E12688(Map_82E12850 *map, hkArray<unsigned int, hkContainerTempAllocator> *keys, unsigned int item);
void fn_82DB9F80(hkArray<unsigned int, hkContainerTempAllocator> *arr, hkMemoryAllocator *alloc, int a, int b, unsigned int *key, int n);
void fn_82CE63B0(hkMemoryAllocator *alloc, void *arr, int elemSize);
}
class Indices_82E12850 : public hkArrayBase<int> {
public:
  HK_FORCE_INLINE void pushBack(const int &v) {
    hkMemoryAllocator &alloc = hkMemoryRouter::getInstance().temp();
    if (m_size == getCapacity()) fn_82CE63B0(&alloc, this, sizeof(int));
    m_data[m_size] = v;
    m_size++;
  }
};

extern "C" Map_82E12850 *fn_82E12850(Map_82E12850 *result, Node_82E12850 *node, hkArrayBase<Entry_82E12850> *entries, Indices_82E12850 *indices)
{
  fn_82D00388(result, false);
  {
    hkArray<unsigned int, hkContainerTempAllocator> keys;
    for (; node != 0; node = node->next) {
      if (node->key != 0) {
        fn_82DB9F80(&keys, &hkMemoryRouter::getInstance().temp(), 0, 0, &node->key, 1);
      }
    }
    for (int i = 0; i < entries->m_size; i++) {
      unsigned int item = entries->m_data[i].item;
      unsigned int found;
      unsigned int value;
      if (fn_82D00310(result, fn_82CEAC20(item), &found) == 0) {
        value = found;
      } else {
        value = fn_82E12688(result, &keys, item);
        fn_82D000A0(result, fn_82CEAC20(item), value);
      }
      if (value != 0) {
        indices->pushBack(i);
      }
    }
  }
  return result;
}
