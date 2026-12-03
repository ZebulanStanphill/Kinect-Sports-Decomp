#include "havok/hkArray.h"

struct hkContainerDebugAllocator {
    static HK_FORCE_INLINE hkMemoryAllocator &get(const void *)
    {
        return hkMemoryRouter::getInstance().debug();
    }
};

struct Text_82CF6150 {
    Text_82CF6150();

    hkArray<char, hkContainerDebugAllocator> m_text;
};

Text_82CF6150::Text_82CF6150()
{
    m_text.reserve(64);
    m_text.pushBack(0);
}
