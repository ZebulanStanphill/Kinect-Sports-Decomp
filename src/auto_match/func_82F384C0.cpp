// COM-style interfaces; the calls below are real virtual calls (the object pointer is loaded after the
// other arguments are set up).
struct Unknown_82F384C0 {
    virtual long QueryInterface(const unsigned char *iid, void **out) = 0;
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
};

struct Table_82F384C0 : Unknown_82F384C0 {
    virtual void slot0C() = 0;
    virtual void slot10() = 0;
    virtual void slot14() = 0;
    virtual void slot18() = 0;
    virtual long GetValue(const unsigned char *id, unsigned int *value) = 0; // 0x1c
};

struct Provider_82F384C0 : Unknown_82F384C0 {
    virtual void slot0C() = 0;
    virtual long GetTable(Table_82F384C0 **table) = 0; // 0x10
};

struct List_82F384C0 {
    char elements[0x68];
    unsigned int count; // 0x68
};

struct Owner_82F384C0 {
    void *vtable;
    Unknown_82F384C0 *source; // 0x4
    List_82F384C0 list;       // 0x8
};

extern "C" {
extern const unsigned char lbl_820ED0A8[16];
extern const unsigned char lbl_82154C48[16];

long fn_82F382F0(Owner_82F384C0 *self, const unsigned char *id, unsigned int which, unsigned int *out);
long fn_82F377E8(List_82F384C0 *list, unsigned int index, Unknown_82F384C0 ***slot);
int fn_82F37718(List_82F384C0 *list, unsigned int value, unsigned int *outIndex);
}

// Looks up the list entry for lbl_820ED0A8, adding one from the source's table when it is missing, and
// returns its index.
// Link-time code generation with fn_82F382F0 and fn_82F37718 visible: their out pointers do not
// escape, so the store of "index = 0" is scheduled after the argument set-up.
extern "C" long fn_82F384C0(Owner_82F384C0 *self, unsigned int *outIndex)
{
    long hr = 0;
    Table_82F384C0 *table = 0;
    if (outIndex != 0)
        *outIndex = 0xFFFFFFFF;
    unsigned int value = 0;
    unsigned int index = 0;
    if (fn_82F382F0(self, lbl_820ED0A8, 0, &index) >= 0) {
        Unknown_82F384C0 **slot;

        fn_82F377E8(&self->list, index, &slot);
        if (*slot == 0) {
            hr = 0x8000FFFF;
            goto done;
        }
    } else {
        Provider_82F384C0 *provider = 0;
        if (self->source->QueryInterface(lbl_82154C48, (void **)&provider) >= 0) {
            provider->GetTable(&table);
            if (provider != 0) {
                provider->Release();
                provider = 0;
            }
        }
        if (table == 0) {
            hr = 0xC00D36B6;
            goto done;
        }
        hr = table->GetValue(lbl_820ED0A8, &value);
        if (hr < 0)
            goto done;
        if (fn_82F37718(&self->list, value, &index) == 0) {
            hr = 0x8007000E;
            goto done;
        }
    }
    if (outIndex != 0)
        *outIndex = index;
done:
    if (table != 0)
        table->Release();
    return hr;
}
