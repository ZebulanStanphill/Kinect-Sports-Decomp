#include <string.h>

#pragma intrinsic(memcmp)

struct Guid_82E3B468 {
    unsigned long data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
};

struct Unknown_82E3B468 {
    virtual long QueryInterface(const Guid_82E3B468 *iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

struct Source_82E3B468 : Unknown_82E3B468 {
    virtual long GetType(Guid_82E3B468 *type);
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual long GetEntryCount(unsigned short *count);
    virtual long GetEntry(unsigned short index, unsigned short *length, void **data);
};

struct Factory_82E3B468 : Unknown_82E3B468 {
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual long Create(const Guid_82E3B468 *type, Unknown_82E3B468 **out);
};

extern "C" const Guid_82E3B468 lbl_8202E618;
extern "C" const Guid_82E3B468 lbl_821549E8;
extern "C" const Guid_82E3B468 lbl_821549F8;
extern "C" const Guid_82E3B468 lbl_82154A08;
extern "C" const Guid_82E3B468 lbl_82154AD8;
extern "C" const Guid_82E3B468 lbl_82154AE8;
extern "C" const Guid_82E3B468 lbl_82154AF8;

extern "C" long fn_82E72660(Unknown_82E3B468 *list, unsigned short length, void *data);

extern "C" long fn_82E3B468(void *self, Source_82E3B468 *source, Factory_82E3B468 *factory,
                            Unknown_82E3B468 **out)
{
    Unknown_82E3B468 *list;
    Guid_82E3B468 type;
    Guid_82E3B468 listType;
    unsigned short count;
    unsigned short index;
    long hr;

    if (source == 0 || factory == 0 || out == 0)
        return 0x80004003;
    *out = 0;
    list = 0;
    type = lbl_8202E618;
    hr = source->GetType(&type);
    if (hr < 0)
        goto done;
    if (memcmp(&lbl_82154AD8, &type, sizeof(type)) == 0) {
        listType = lbl_821549E8;
    } else if (memcmp(&lbl_82154AE8, &type, sizeof(type)) == 0) {
        listType = lbl_821549F8;
    } else if (memcmp(&lbl_82154AF8, &type, sizeof(type)) == 0) {
        listType = lbl_82154A08;
    } else {
        hr = 0x80070057;
        goto done;
    }
    hr = factory->Create(&listType, &list);
    if (hr < 0)
        goto done;
    count = 0;
    hr = source->GetEntryCount(&count);
    if (hr < 0)
        goto done;
    for (index = 0; index < count; index++) {
        unsigned short length = 0;
        void *data;
        hr = source->GetEntry(index, &length, &data);
        if (hr < 0)
            goto done;
        hr = fn_82E72660(list, length, data);
        if (hr < 0)
            goto done;
    }
    *out = list;
    list->AddRef();
done:
    if (list)
        list->Release();
    return hr;
}
