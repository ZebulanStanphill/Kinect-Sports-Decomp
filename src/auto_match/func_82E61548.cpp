#include <string.h>

struct Guid_82E61548 {
    unsigned long data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
};

struct Unknown_82E61548 {
    virtual long QueryInterface(const Guid_82E61548 *iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

struct Source_82E61548 : Unknown_82E61548 {
    virtual void Slot0C();
    virtual long GetObject(const Guid_82E61548 *type, int flags, Unknown_82E61548 **out);
    virtual long SetObject(Unknown_82E61548 *object, int flags);
};

struct Factory_82E61548 : Unknown_82E61548 {
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual long Create(const Guid_82E61548 *type, Unknown_82E61548 **out);
};

extern "C" const Guid_82E61548 lbl_82154AA8;
extern "C" const Guid_82E61548 lbl_82154B08;

extern "C" long fn_82E61220(void *self, Source_82E61548 *source, unsigned long *count, unsigned long *total,
                            unsigned long *sizes, unsigned long *extra, int *flags, int maxIndex);
extern "C" long fn_82EE68C0(Unknown_82E61548 *table, unsigned short index, unsigned long size);
extern "C" long fn_82E62940(Unknown_82E61548 *index, unsigned long size);

extern "C" long fn_82E61548(void *self, Factory_82E61548 *factory, Source_82E61548 *source)
{
    Unknown_82E61548 *object;
    Unknown_82E61548 *index;
    Unknown_82E61548 *table;
    unsigned long count;
    unsigned long totalSize;
    unsigned long sizes[128];
    unsigned long extra[128];
    int flags[128];
    unsigned long size;
    unsigned long allSize;
    unsigned long keySize;
    unsigned int i;
    long hr;

    if (factory == 0 || source == 0)
        return 0x80070057;
    object = 0;
    table = 0;
    hr = source->GetObject(&lbl_82154AA8, 0, &object);
    if (hr < 0)
        goto release;
    index = object;
    object = 0;
    count = 0;
    {
        unsigned long total = 0;
        memset(sizes, 0, sizeof(sizes));
        memset(extra, 0, sizeof(extra));
        memset(flags, 0, sizeof(flags));
        hr = fn_82E61220(self, source, &count, &total, sizes, extra, flags, 0x7f);
        if (hr < 0)
            goto done;
        totalSize = total;
    }
    if (totalSize == 0) {
        hr = 1;
        goto done;
    }
    hr = source->GetObject(&lbl_82154B08, 0, &object);
    if (hr < 0) {
        hr = factory->Create(&lbl_82154B08, &object);
        if (hr < 0)
            goto done;
        hr = source->SetObject(object, 0);
        if (hr < 0)
            goto done;
    }
    table = object;
    object = 0;
    allSize = 0;
    keySize = 0;
    for (i = 0; i < 128; i++) {
        if (sizes[i] != 0) {
            size =
                (unsigned long)((double)sizes[i] / (double)totalSize * (double)count) + extra[i] + sizes[i];
            hr = fn_82EE68C0(table, (unsigned short)i, size);
            if (hr < 0)
                goto done;
            if (flags[i] == 0) {
                allSize += size;
                keySize += size;
            } else {
                allSize += size;
            }
        }
    }
    if (hr >= 0)
        hr = fn_82E62940(index, keySize != 0 ? keySize : allSize);
done:
    if (index)
        index->Release();
release:
    if (object) {
        object->Release();
        object = 0;
    }
    if (table) {
        table->Release();
        return hr;
    }
    return hr;
}
