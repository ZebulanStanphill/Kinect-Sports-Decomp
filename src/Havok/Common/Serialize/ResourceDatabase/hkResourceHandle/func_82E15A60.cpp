// hkResourceContainer lookup: the first object after `prev` (or the first of all) whose name is `name`
// (when given) and whose class is `cls` or derives from it (when given). A name match of the wrong class
// is reported and ends the search.
#include "havok/hkBase.h"
#include "havok/hkClass.h"
#include "havok/hkError.h"
#include "havok/hkOstream.h"
#include "havok/hkString.h"

struct Handle_82E15A60 {
    virtual void f00();
    virtual void f04();
    virtual void f08();
    virtual void f0C();
    virtual const char *getName(void *buffer);
    virtual void f14();
    virtual void f18();
    virtual const hkClass *getClass();
};

struct Container_82E15A60 {
    int pad[4];
    Handle_82E15A60 **m_data;
    int m_size;
};

extern "C" {
void fn_82CE7EE0(void *buffer);
void fn_82CE7E68(void *buffer);
hkBool *fn_82CEAC60(hkBool *result, const hkClass *self, const hkClass *other);
void fn_82CEE578(hkOstream *self, void *buffer, int size);
}

extern "C" Handle_82E15A60 *fn_82E15A60(Container_82E15A60 *self, const char *name, const hkClass *cls,
                                        Handle_82E15A60 *prev)
{
    int i = 0;
    // Skip everything up to and including prev.
    while (prev && i < self->m_size) {
        Handle_82E15A60 **data = self->m_data;
        Handle_82E15A60 **p = &data[i];
        i++;
        if (*p != prev) {
            continue;
        }
        break;
    }
    for (int j = i; j < self->m_size; j++) {
        Handle_82E15A60 *handle = self->m_data[j];
        if (name) {
            int buffer[12];
            fn_82CE7EE0(buffer);
            if (hkString::strCmp(name, handle->getName(buffer)) != 0) {
                fn_82CE7E68(buffer);
                continue;
            }
            fn_82CE7E68(buffer);
        }
        if (cls) {
            const hkClass *k = handle->getClass();
            if (cls != k) {
                hkBool result;
                if (!*fn_82CEAC60(&result, cls, k)) {
                    if (name) {
                        char text[0x200];
                        hkUint32 storage[sizeof(hkOstream) / sizeof(hkUint32)];
                        hkOstream *os = reinterpret_cast<hkOstream *>(storage);
                        fn_82CEE578(os, text, sizeof(text));
                        *os << "Class mismatch, cannot resolve link: " << cls->getName()
                            << " != " << k->getName();
                        hkError::getInstance().message(hkError::MESSAGE_WARNING, 0xf034ed22, text,
                                                       ".\\ResourceDatabase\\hkResourceHandle.cpp", 0x139);
                        os->hkOstream::~hkOstream();
                        return 0;
                    }
                    continue;
                }
            }
        }
        return handle;
    }
    return 0;
}
