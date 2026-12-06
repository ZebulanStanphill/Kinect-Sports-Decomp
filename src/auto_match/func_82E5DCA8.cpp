#include <string.h>

#pragma intrinsic(memcmp)

struct Guid_82E5DCA8 {
    unsigned long data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
};

struct Unknown_82E5DCA8 {
    virtual long QueryInterface(const Guid_82E5DCA8 *iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

struct Source_82E5DCA8 : Unknown_82E5DCA8 {
    virtual long GetType(Guid_82E5DCA8 *type);
    virtual void Slot10();
    virtual long GetRange(unsigned long *first, unsigned long *last);
    virtual void Slot18();
    virtual long GetEntries(unsigned short *entries, unsigned long *count);
};

struct Factory_82E5DCA8 : Unknown_82E5DCA8 {
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual long Create(const Guid_82E5DCA8 *iid, Unknown_82E5DCA8 **out);
};

extern "C" const Guid_82E5DCA8 lbl_8202E618;
extern "C" const Guid_82E5DCA8 lbl_82153858;
extern "C" const Guid_82E5DCA8 lbl_82153868;
extern "C" const Guid_82E5DCA8 lbl_82154B88;
extern "C" const Guid_82E5DCA8 lbl_82154B98;
extern "C" const Guid_82E5DCA8 lbl_82154978;

extern "C" long fn_82EE4D00(Unknown_82E5DCA8 *list, const Guid_82E5DCA8 *type);
extern "C" long fn_82EE4D48(Unknown_82E5DCA8 *list, unsigned long first, unsigned long last);
extern "C" long fn_82EE53B8(Unknown_82E5DCA8 *list, unsigned short entry);
extern "C" void *fn_82E50BE8(unsigned int size, int p2, int p3, int p4, int p5);
extern "C" void fn_82E4FE40(void *p);

extern "C" long fn_82E5DCA8(Source_82E5DCA8 *source, Factory_82E5DCA8 *factory, Unknown_82E5DCA8 **out)
{
    Unknown_82E5DCA8 *list;
    Unknown_82E5DCA8 *object;
    unsigned short *entries;
    Guid_82E5DCA8 type;
    Guid_82E5DCA8 listType;
    unsigned long count;
    unsigned long first;
    unsigned long last;
    unsigned long i;
    long hr;

    if (source == 0 || factory == 0 || out == 0)
        return 0x80070057;
    *out = 0;
    object = 0;
    entries = 0;
    listType = lbl_8202E618;
    count = 0;
    hr = source->GetType(&type);
    if (hr < 0)
        goto done;
    if (memcmp(&lbl_82153858, &type, sizeof(type)) == 0) {
        listType = lbl_82154B88;
    } else if (memcmp(&lbl_82153868, &type, sizeof(type)) == 0) {
        listType = lbl_82154B98;
    } else {
        listType = type;
    }
    hr = factory->Create(&lbl_82154978, &object);
    if (hr < 0)
        goto done;
    list = object;
    hr = fn_82EE4D00(list, &listType);
    if (hr < 0)
        goto done;
    hr = source->GetRange(&first, &last);
    if (hr < 0)
        goto done;
    hr = fn_82EE4D48(list, first, last);
    if (hr < 0)
        goto done;
    hr = source->GetEntries(0, &count);
    if (hr < 0)
        goto done;
    entries = (unsigned short *)fn_82E50BE8(count <= 0x7fffffff ? count * 2 : 0xffffffff, 0, 0, 0, 0);
    if (entries == 0) {
        hr = 0x8007000e;
        goto done;
    }
    hr = source->GetEntries(entries, &count);
    if (hr < 0)
        goto done;
    for (i = 0; i < count; i++) {
        hr = fn_82EE53B8(list, entries[i]);
        if (hr < 0)
            goto done;
    }
    *out = object;
    if (object)
        object->AddRef();
done:
    if (object) {
        object->Release();
        object = 0;
    }
    if (entries)
        fn_82E4FE40(entries);
    return hr;
}
