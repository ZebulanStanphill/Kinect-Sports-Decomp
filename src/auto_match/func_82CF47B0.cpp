#include "havok/hkBase.h"
extern "C" void fn_82CE6310(hkMemoryAllocator *alloc, void *array, int reqCapacity,
                            int sizeElem); // hkArrayUtil::_reserve

struct Cell_82CF47B0 {
    char data[0x24];
};

class Row_82CF47B0 : public hkArray<Cell_82CF47B0>
{
  public:
    HK_DECLARE_PLACEMENT_ALLOCATOR();

    HK_FORCE_INLINE Row_82CF47B0()
    {
    }
};

class Rows_82CF47B0 : public hkArray<Row_82CF47B0>
{
  public:
    HK_FORCE_INLINE void _reserve(hkMemoryAllocator &a, int n)
    {
        const int capacity = this->getCapacity();
        if (capacity < n) {
            int cap2 = 2 * capacity;
            int newSize = (n < cap2) ? cap2 : n;
            fn_82CE6310(&a, this, newSize, sizeof(Row_82CF47B0));
        }
    }

    HK_FORCE_INLINE void setSize(int n)
    {
        _reserve(hkContainerHeapAllocator::get(this), n);
        hkArrayUtil::destruct(m_data + n, m_size - n);
        Row_82CF47B0 *p = m_data + m_size;
        for (int i = n - m_size; i > 0; i--) {
            new (p) Row_82CF47B0;
            p++;
        }
        m_size = n;
    }
};

class Grid_82CF47B0
{
  public:
    Rows_82CF47B0 m_rows; /* 0x00 */
    int m_unk0c;          /* 0x0c */
    int m_used;           /* 0x10 */
    int m_unk14;          /* 0x14 */
    int m_width;          /* 0x18 */
    int m_height;         /* 0x1c */
};

extern "C" void fn_82CF47B0(Grid_82CF47B0 *self, int width, int height)
{
    int n = width + height;

    self->m_rows.setSize(n);
    self->m_height = height;
    self->m_width = width;
    self->m_used = 0;
    for (int i = 0; i < self->m_rows.getSize(); i++) {
        self->m_rows[i].clear();
    }
}
