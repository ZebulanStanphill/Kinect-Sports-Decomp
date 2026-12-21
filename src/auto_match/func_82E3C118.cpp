struct Guid_82E3C118 {
    unsigned long data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
};

struct Unknown_82E3C118 {
    virtual long QueryInterface(const Guid_82E3C118 *iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

struct Enum_82E3C118 : Unknown_82E3C118 {
    virtual long Next(unsigned long count, Unknown_82E3C118 **items, unsigned long *fetched);
    virtual long Skip(unsigned long count);
    virtual long Reset();
};

struct Timed_82E3C118 : Unknown_82E3C118 {
    virtual void Slot0C();
    virtual void Slot10();
    virtual long GetTime(int index, unsigned __int64 *time);
};

struct Factory_82E3C118 : Unknown_82E3C118 {
    virtual void Slot0C();
    virtual long GetFactory(Unknown_82E3C118 **out);
};

struct Container_82E3C118 : Unknown_82E3C118 {
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual long Enumerate(const Guid_82E3C118 *type, Enum_82E3C118 **out);
};

struct List_82E3C118 : Unknown_82E3C118 {
    virtual long GetCount(const Guid_82E3C118 *key, unsigned int *count);
    virtual long GetAt(const Guid_82E3C118 *key, int index, Timed_82E3C118 **out);
    virtual long Append(Timed_82E3C118 *item, unsigned int *index);
    virtual long RemoveAt(const Guid_82E3C118 *key, int index, int flags);
};

struct Owner_82E3C118 {
    char pad0[0x48];
    Unknown_82E3C118 *source; /* 0x48 */
};

extern "C" const Guid_82E3C118 lbl_8202E618;
extern "C" const Guid_82E3C118 lbl_82154A18;
extern "C" const Guid_82E3C118 lbl_82154C18;
extern "C" const Guid_82E3C118 lbl_82154C58;
extern "C" const Guid_82E3C118 lbl_82154C98;

extern "C" long fn_82E3B468(Owner_82E3C118 *self, Unknown_82E3C118 *source, Unknown_82E3C118 *factory,
                            Timed_82E3C118 **out);

#define SAFE_RELEASE_82E3C118(p)                                                                             \
    if ((p) != 0) {                                                                                          \
        (p)->Release();                                                                                      \
        (p) = 0;                                                                                             \
    }

/* Link-time code generation with fn_82E3B468 visible: its out pointer does not escape, so
   "created" keeps a register copy across the virtual calls and is reloaded only after that call. */
extern "C" long fn_82E3C118(Owner_82E3C118 *self, List_82E3C118 *list)
{
    Factory_82E3C118 *owner;
    Unknown_82E3C118 *factory;
    Container_82E3C118 *container;
    Enum_82E3C118 *items;
    Timed_82E3C118 *created;
    Unknown_82E3C118 *item;
    Unknown_82E3C118 *source;
    Timed_82E3C118 *existing;
    unsigned int count;
    unsigned long fetched;
    unsigned int index;
    unsigned __int64 createdTime;
    unsigned __int64 existingTime;
    long hr;

    if (list == 0)
        return 0x80004003;
    owner = 0;
    factory = 0;
    container = 0;
    items = 0;
    created = 0;
    item = 0;
    source = 0;
    existing = 0;
    hr = list->QueryInterface(&lbl_82154C58, (void **)&owner);
    if (hr < 0)
        goto done;
    hr = owner->GetFactory(&factory);
    if (hr < 0)
        goto done;
    count = 0;
    hr = list->GetCount(&lbl_82154A18, &count);
    if (hr < 0)
        goto done;
    hr = self->source->QueryInterface(&lbl_82154C18, (void **)&container);
    if (hr < 0)
        goto done;
    hr = container->Enumerate(&lbl_8202E618, &items);
    if (hr < 0)
        goto done;
    hr = items->Reset();
    if (hr < 0)
        goto done;
    fetched = 0;
    while (items->Next(1, &item, &fetched) == 0) {
        if (item->QueryInterface(&lbl_82154C98, (void **)&source) < 0) {
            SAFE_RELEASE_82E3C118(item);
            continue;
        }
        SAFE_RELEASE_82E3C118(item);
        hr = fn_82E3B468(self, source, factory, &created);
        if (hr < 0)
            goto done;
        SAFE_RELEASE_82E3C118(source);
        createdTime = 0;
        hr = created->GetTime(0, &createdTime);
        if (hr < 0)
            goto done;
        if (count == 0) {
            hr = 0xC00D4657;
            goto done;
        }
        hr = list->GetAt(&lbl_82154A18, 0, &existing);
        if (hr < 0)
            goto done;
        existingTime = 0;
        hr = existing->GetTime(0, &existingTime);
        if (hr < 0)
            goto done;
        if (createdTime != existingTime) {
            hr = 0xC00D4657;
            goto done;
        }
        hr = list->RemoveAt(&lbl_82154A18, 0, 0);
        if (hr < 0)
            goto done;
        index = 0;
        hr = list->Append(created, &index);
        if (hr < 0)
            goto done;
        count--;
        SAFE_RELEASE_82E3C118(existing);
        created->Release();
        created = 0;
    }
done:
    SAFE_RELEASE_82E3C118(owner);
    SAFE_RELEASE_82E3C118(factory);
    SAFE_RELEASE_82E3C118(container);
    SAFE_RELEASE_82E3C118(items);
    SAFE_RELEASE_82E3C118(item);
    SAFE_RELEASE_82E3C118(source);
    SAFE_RELEASE_82E3C118(created);
    SAFE_RELEASE_82E3C118(existing);
    return hr;
}
