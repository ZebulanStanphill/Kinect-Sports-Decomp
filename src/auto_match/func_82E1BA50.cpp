#include "havok/hkBase.h"

typedef hkCachedHashMap<hkStringMapOperations> StringHashMap;

class Owner_82E1BA50
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void apply(StringHashMap &values); /* 0x28 */
    virtual hkUlong getPending();              /* 0x2c */

    char pad04[0x18];
    hkUint32 count;    /* 0x1c */
    char list[0xc];    /* 0x20 */
    StringHashMap ids; /* 0x2c */
    char extra[4];     /* 0x3c */
};

extern "C" hkUlong fn_82E174C8(Owner_82E1BA50 *self, hkUlong id);
extern "C" unsigned int *fn_82CEB3C8(hkUlong entry);
extern "C" void fn_82E1B6F8(void *list, hkUlong entry, Owner_82E1BA50 *self, void *extra, StringHashMap *out);
extern "C" void fn_82E1ACB8(StringHashMap *values);

extern "C" hkUlong fn_82E1BA50(Owner_82E1BA50 *self, hkUlong name)
{
    hkUlong result = self->getPending();
    if (result == 0 && self->count != 0) {
        hkUlong entry = fn_82E174C8(self, self->ids.getWithDefault(name, name));
        if (entry != 0 && (*fn_82CEB3C8(entry) & 1) == 0) {
            StringHashMap values;
            fn_82E1B6F8(self->list, entry, self, self->extra, &values);
            fn_82E1ACB8(&values);
            self->apply(values);
            return entry;
        }
        result = 0;
    }
    return result;
}
