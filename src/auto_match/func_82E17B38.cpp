#include "havok/hkArray.h"
#include "havok/hkClass.h"

struct Pointer_82E17B38 {
    void **location;
    const hkClass *type;

    HK_FORCE_INLINE void *get() const
    {
        return *location;
    }
};

typedef hkArray<Pointer_82E17B38, hkContainerTempAllocator> Pointers_82E17B38;

class Visitor_82E17B38
{
  public:
    virtual ~Visitor_82E17B38();
    virtual int visit(void *object, const hkClass &type, Pointers_82E17B38 &pointers) = 0;
};

extern "C" int fn_82E17878(void *, const hkClass &, Pointers_82E17B38 &);

extern "C" int fn_82E17B38(void *object, const hkClass &type, Visitor_82E17B38 &visitor)
{
    Pointers_82E17B38 pointers;
    if (fn_82E17878(object, type, pointers) || visitor.visit(object, type, pointers))
        return 1;
    for (int i = 0; i < pointers.getSize(); i++) {
        if (*pointers[i].location && fn_82E17B38(pointers[i].get(), *pointers[i].type, visitor) == 1)
            return 1;
    }
    return 0;
}
