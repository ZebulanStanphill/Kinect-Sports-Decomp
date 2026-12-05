struct Unknown_82E2D718 {
    virtual long QueryInterface(const void *iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

struct Factory_82E2D718 : Unknown_82E2D718 {
    virtual void Slot0C();
    virtual long Create(const void *iid, int flags, void **out);
};

struct Self_82E2D718 {
    char pad0[0x1d8];
    Unknown_82E2D718 *held; /* 0x1d8 */
};

extern "C" char lbl_82154C18[];
extern "C" char lbl_82154A98[];
extern "C" long fn_82E57548(Unknown_82E2D718 *source, Unknown_82E2D718 **out);

extern "C" long fn_82E2D718(Self_82E2D718 *self, Unknown_82E2D718 *source)
{
    Factory_82E2D718 *factory = 0;
    Unknown_82E2D718 *created = 0;
    Unknown_82E2D718 *result = 0;
    long hr;

    hr = source->QueryInterface(lbl_82154C18, (void **)&factory);
    if (hr >= 0) {
        if (factory->Create(lbl_82154A98, 0, (void **)&created) < 0) {
            hr = 0;
        } else {
            hr = fn_82E57548(created, &result);
            if (hr >= 0) {
                if (self->held != 0) {
                    self->held->Release();
                    self->held = 0;
                }
                Unknown_82E2D718 *temp = result;
                result = 0;
                self->held = temp;
            }
        }
    }
    if (factory != 0) {
        factory->Release();
        factory = 0;
    }
    if (created != 0) {
        created->Release();
        created = 0;
    }
    if (result != 0) {
        result->Release();
    }
    return hr;
}
