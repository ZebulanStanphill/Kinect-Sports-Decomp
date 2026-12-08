#include <string.h>

#pragma intrinsic(memcmp)

struct Guid_82E5D7B8 {
    unsigned long data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
};

struct Unknown_82E5D7B8 {
    virtual long QueryInterface(const Guid_82E5D7B8 *iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

struct Source_82E5D7B8 : Unknown_82E5D7B8 {
    virtual long GetType(Guid_82E5D7B8 *type);
    virtual void Slot10();
    virtual long GetStreamCount(unsigned long *count);
    virtual long GetEntries(unsigned long stream, unsigned short *entries, unsigned long *count);
};

struct Factory_82E5D7B8 : Unknown_82E5D7B8 {
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual long Create(const Guid_82E5D7B8 *iid, Unknown_82E5D7B8 **out);
};

struct List_82E5D7B8 : Unknown_82E5D7B8 {
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual long SetType(const Guid_82E5D7B8 *type);
    virtual long AddEntry(unsigned short stream, unsigned short entry);
};

extern "C" const Guid_82E5D7B8 lbl_8202E618;
extern "C" const Guid_82E5D7B8 lbl_8214C2F0;
extern "C" const Guid_82E5D7B8 lbl_8214C300;
extern "C" const Guid_82E5D7B8 lbl_8214C320;
extern "C" const Guid_82E5D7B8 lbl_82154B58;
extern "C" const Guid_82E5D7B8 lbl_82154B68;
extern "C" const Guid_82E5D7B8 lbl_82154B78;
extern "C" const Guid_82E5D7B8 lbl_82154A68;
extern "C" const Guid_82E5D7B8 lbl_821549D8;
extern "C" const Guid_82E5D7B8 lbl_82154A78;

extern "C" long fn_82EE3DA8(List_82E5D7B8 *list, unsigned short *stream);
extern "C" void *fn_82E50BE8(unsigned int size, int p2, int p3, int p4, int p5);
extern "C" void fn_82E4FE40(void *p);

extern "C" long fn_82E5D7B8(Source_82E5D7B8 *source, Factory_82E5D7B8 *factory, Unknown_82E5D7B8 **out)
{
    List_82E5D7B8 *list;
    unsigned short *entries;
    unsigned short stream;
    Guid_82E5D7B8 type;
    Guid_82E5D7B8 listType;
    Guid_82E5D7B8 classId;
    unsigned long streamCount;
    unsigned long entryCount;
    Unknown_82E5D7B8 *object;
    unsigned long count;
    unsigned long i;
    unsigned long j;
    int multiple;
    long hr;

    if (source == 0 || factory == 0 || out == 0)
        return 0x80070057;
    *out = 0;
    object = 0;
    entries = 0;
    listType = lbl_8202E618;
    streamCount = 0;
    entryCount = 1;
    hr = source->GetType(&type);
    if (hr < 0)
        goto done;
    if (memcmp(&lbl_8214C2F0, &type, sizeof(type)) == 0) {
        listType = lbl_82154B58;
    } else if (memcmp(&lbl_8214C300, &type, sizeof(type)) == 0) {
        listType = lbl_82154B68;
    } else if (memcmp(&lbl_8214C320, &type, sizeof(type)) == 0) {
        listType = lbl_82154B78;
    } else {
        listType = type;
    }
    multiple = 0;
    hr = source->GetStreamCount(&streamCount);
    if (hr < 0)
        goto done;
    for (i = 0; i < streamCount; i++) {
        count = 0;
        hr = source->GetEntries(i, 0, &count);
        if (hr < 0 && hr != (long)0xc00d36b1)
            break;
        hr = 0;
        if (count > 1) {
            multiple = 1;
            break;
        }
    }
    if (hr < 0)
        goto done;
    classId = lbl_82154A68;
    if (multiple) {
        classId = lbl_821549D8;
    } else if (memcmp(&lbl_82154B68, &listType, sizeof(listType)) != 0) {
        classId = lbl_82154A78;
    }
    hr = factory->Create(&classId, &object);
    if (hr < 0)
        goto done;
    list = (List_82E5D7B8 *)object;
    hr = list->SetType(&listType);
    if (hr < 0)
        goto done;
    hr = source->GetStreamCount(&streamCount);
    if (hr < 0)
        goto done;
    for (i = 0; i < streamCount; i++) {
        if (entries)
            fn_82E4FE40(entries);
        entries = 0;
        hr = source->GetEntries(i, 0, &entryCount);
        if (hr < 0)
            goto done;
        entries = (unsigned short *)fn_82E50BE8(entryCount <= 0x7fffffff ? entryCount * 2 : 0xffffffff, 0, 0, 0,
                                                0);
        if (entries == 0) {
            hr = 0x8007000e;
            break;
        }
        hr = source->GetEntries(i, entries, &entryCount);
        if (hr < 0)
            goto done;
        for (j = 0; hr >= 0 && j < entryCount; j++) {
            hr = fn_82EE3DA8(list, &stream);
            if (hr < 0)
                goto done;
            hr = list->AddEntry(stream, entries[j]);
        }
        if (hr < 0)
            goto done;
    }
    if (hr < 0)
        goto done;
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
