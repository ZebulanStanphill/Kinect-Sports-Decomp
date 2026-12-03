#include "havok/hkArray.h"

struct hkContainerDebugAllocator {
    static HK_FORCE_INLINE hkMemoryAllocator &get(const void *)
    {
        return hkMemoryRouter::getInstance().debug();
    }
};

extern "C" void fn_82CF6018(hkArray<char, hkContainerDebugAllocator> *text)
{
    (*text)[text->getSize() - 1] = ' ';
    text->pushBack(' ');
    text->pushBack(0);
}
