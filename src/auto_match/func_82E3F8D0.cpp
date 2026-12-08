struct Unk_82E3F8D0 {
    virtual long QueryInterface(const void *iid, void *out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

struct Enum_82E3F8D0 : Unk_82E3F8D0 {
    virtual long Next(unsigned long count, Unk_82E3F8D0 **out, unsigned long *fetched);
    virtual long Skip(unsigned long count);
    virtual long Reset();
};

struct Root_82E3F8D0 : Unk_82E3F8D0 {
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual long Enumerate(const void *kind, Enum_82E3F8D0 **out);
};

struct Obj_82E3F8D0 {
    char pad0[0x48];
    Unk_82E3F8D0 *source;
    char pad4c[0x160];
    char table[1];
};

struct Pos_82E3F8D0 {
    unsigned int a;
    unsigned int b;
};

struct Item_82E3F8D0 {
    unsigned char data[0x10];
};

extern "C" char lbl_82154C18[];
extern "C" char lbl_8202E618[];
extern "C" char lbl_82154C98[];
extern "C" long fn_82E3D9C0(Obj_82E3F8D0 *self, Unk_82E3F8D0 *found);
extern "C" int fn_82E3BDF8(void *table, Pos_82E3F8D0 *pos);
extern "C" int fn_82E3C690(void *table, Pos_82E3F8D0 *pos, Item_82E3F8D0 *item, unsigned int *id);
extern "C" long fn_82E6F3A0(unsigned int id);

extern "C" long fn_82E3F8D0(Obj_82E3F8D0 *self)
{
    Root_82E3F8D0 *root = 0;
    Enum_82E3F8D0 *e = 0;
    Unk_82E3F8D0 *item = 0;
    Unk_82E3F8D0 *found = 0;
    unsigned long fetched;
    unsigned int id;
    Pos_82E3F8D0 pos;
    Item_82E3F8D0 entry;
    long hr;

    hr = self->source->QueryInterface(lbl_82154C18, &root);
    if (hr < 0)
        goto done;
    hr = root->Enumerate(lbl_8202E618, &e);
    if (hr < 0)
        goto done;
    hr = e->Reset();
    if (hr < 0)
        goto done;
    fetched = 0;
    while (e->Next(1, &item, &fetched) == 0) {
        if (item->QueryInterface(lbl_82154C98, &found) < 0) {
            if (item != 0) {
                item->Release();
                item = 0;
            }
        } else {
            if (item != 0) {
                item->Release();
                item = 0;
            }
            hr = fn_82E3D9C0(self, found);
            if (hr < 0)
                goto done;
            if (found != 0) {
                found->Release();
                found = 0;
            }
        }
    }
    id = 0;
    if (fn_82E3BDF8(self->table, &pos) == 0) {
        hr = 0;
    } else {
        while (fn_82E3C690(self->table, &pos, &entry, &id) != 0) {
            hr = fn_82E6F3A0(id);
            if (hr < 0)
                break;
        }
    }
done:
    if (root != 0) {
        root->Release();
        root = 0;
    }
    if (e != 0) {
        e->Release();
        e = 0;
    }
    if (item != 0) {
        item->Release();
        item = 0;
    }
    if (found != 0)
        found->Release();
    return hr;
}
