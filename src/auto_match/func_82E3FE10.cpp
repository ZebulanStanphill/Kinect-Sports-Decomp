#include <string.h>

#pragma intrinsic(memcmp)

struct Guid_82E3FE10 {
    unsigned long data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
};

struct Unknown_82E3FE10 {
    virtual long QueryInterface(const Guid_82E3FE10 *iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

struct Typed_82E3FE10 : Unknown_82E3FE10 {
    virtual long GetType(Guid_82E3FE10 *type);
};

struct Object_82E3FE10 : Unknown_82E3FE10 {
    virtual void Slot0C();
    virtual void Slot10();
    virtual long GetSize(int index, unsigned __int64 *size);
};

struct Source_82E3FE10 : Unknown_82E3FE10 {
    virtual void Slot0C();
    virtual long GetLength(unsigned __int64 *length);
};

extern "C" const Guid_82E3FE10 lbl_82154AD8;
extern "C" const Guid_82E3FE10 lbl_82154AE8;
extern "C" const Guid_82E3FE10 lbl_82154AF8;
extern "C" const Guid_82E3FE10 lbl_82154C88;
extern "C" const Guid_82E3FE10 lbl_82154C98;

extern "C" long fn_82E3EEB0(void *self, Unknown_82E3FE10 *object, Source_82E3FE10 *source,
                            unsigned __int64 pos);
extern "C" long fn_82E3ECE0(void *self, Typed_82E3FE10 *object, Source_82E3FE10 *source,
                            unsigned __int64 pos);
extern "C" long fn_82E3F048(void *self, Typed_82E3FE10 *object, Source_82E3FE10 *source,
                            unsigned __int64 pos);
extern "C" long fn_82E3F220(void *self, Typed_82E3FE10 *object, Source_82E3FE10 *source,
                            unsigned __int64 pos);

extern "C" long fn_82E3FE10(void *self, Object_82E3FE10 *object, Source_82E3FE10 *source,
                            unsigned __int64 pos)
{
    Unknown_82E3FE10 *direct;
    Typed_82E3FE10 *typed;
    unsigned __int64 size;
    unsigned __int64 length;
    Guid_82E3FE10 type;
    long hr;

    if (object == 0 || source == 0)
        return 0x80004003;
    direct = 0;
    typed = 0;
    size = 0;
    hr = object->GetSize(0, &size);
    if (hr < 0)
        goto done;
    length = 0;
    hr = source->GetLength(&length);
    if (hr < 0)
        goto done;
    if (size + pos > length) {
        hr = 0x80070057;
        goto done;
    }
    if (object->QueryInterface(&lbl_82154C88, (void **)&direct) >= 0) {
        hr = fn_82E3EEB0(self, direct, source, pos);
        goto done;
    }
    if (object->QueryInterface(&lbl_82154C98, (void **)&typed) < 0)
        goto done;
    hr = typed->GetType(&type);
    if (hr < 0)
        goto done;
    if (memcmp(&type, &lbl_82154AD8, sizeof(type)) == 0)
        hr = fn_82E3ECE0(self, typed, source, pos);
    else if (memcmp(&type, &lbl_82154AE8, sizeof(type)) == 0)
        hr = fn_82E3F048(self, typed, source, pos);
    else if (memcmp(&type, &lbl_82154AF8, sizeof(type)) == 0)
        hr = fn_82E3F220(self, typed, source, pos);
    else
        hr = 0x80070057;
done:
    if (direct) {
        direct->Release();
        direct = 0;
    }
    if (typed)
        typed->Release();
    return hr;
}
