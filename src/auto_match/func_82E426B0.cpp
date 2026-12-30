struct Guid_82E426B0 {
    unsigned int data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
};

struct PropertyKey_82E426B0 {
    Guid_82E426B0 fmtid;
    unsigned int pid;
};

union PropVariantVal_82E426B0 {
    unsigned short boolVal;
    unsigned int ulVal;
    unsigned __int64 uhVal;
};

struct PropVariant_82E426B0 {
    unsigned short vt;
    unsigned short reserved1;
    unsigned short reserved2;
    unsigned short reserved3;
    PropVariantVal_82E426B0 u;
};

struct Unknown_82E426B0 {
    virtual int QueryInterface(const Guid_82E426B0 *iid, void **out);
    virtual unsigned int AddRef();
    virtual unsigned int Release();
};

struct Provider_82E426B0 : Unknown_82E426B0 {
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual int GetObject(Unknown_82E426B0 **out); // 0x28
};

struct Item68_82E426B0 : Unknown_82E426B0 {
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual int GetField4C(void **out); // 0x38
};

struct StreamConfig_82E426B0 : Unknown_82E426B0 {};

struct Profile_82E426B0 : Unknown_82E426B0 {
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3C();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4C();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void Slot5C();
    virtual void Slot60();
    virtual void Slot64();
    virtual void Slot68();
    virtual void Slot6C();
    virtual void Slot70();
    virtual void Slot74();
    virtual void Slot78();
    virtual void Slot7C();
    virtual void Slot80();
    virtual int GetStreamCount(unsigned int *count); // 0x84
    virtual int GetStream(unsigned int index, unsigned short *streamNumber,
                          StreamConfig_82E426B0 **stream); // 0x88
};

struct PropertyStore_82E426B0 : Unknown_82E426B0 {
    virtual void Slot0C();
    virtual void Slot10();
    virtual int GetValue(const PropertyKey_82E426B0 *key, PropVariant_82E426B0 *value); // 0x14
};

struct ContentInfo_82E426B0 : Unknown_82E426B0 {
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual int GetProfile(Profile_82E426B0 **profile); // 0x18
    virtual void Slot1C();
    virtual void Slot20();
    virtual int GetEncodingConfigurationPropertyStore(unsigned short streamNumber,
                                                      PropertyStore_82E426B0 **store); // 0x24
};

struct Pair_82E426B0 {
    unsigned int a;
    unsigned int b;
};

struct Self_82E426B0 {
    char pad0[0x0c];
    unsigned int flags; // 0x0c
    char lock[0x3c];    // 0x10
    void *field4C;      // 0x4c
    unsigned int v50;   // 0x50
    char pad54[4];
    unsigned __int64 v58; // 0x58
    unsigned __int64 v60; // 0x60
    char pad68[4];
    void *objs[0x80];           // 0x6c
    char field26C[0x44];        // 0x26c
    Pair_82E426B0 *extra[0x80]; // 0x2b0
    void *field4B0;             // 0x4b0
};

extern "C" {
extern const Guid_82E426B0 lbl_820ED018;
extern const Guid_82E426B0 lbl_821549B8;
extern const Guid_82E426B0 lbl_82154C18;
extern const Guid_82E426B0 lbl_82154C58;
extern const Guid_82E426B0 lbl_82154C68;
extern const Guid_82E426B0 lbl_8215ED68;

int fn_82E3C590(void *map, unsigned short streamNumber, int arg);
int fn_82E41928(Self_82E426B0 *self, Unknown_82E426B0 *obj);
int fn_82E41C58(Self_82E426B0 *self, unsigned __int64 preroll, StreamConfig_82E426B0 *stream, int flag);
int fn_82E42120(Self_82E426B0 *self, unsigned short streamNumber, ContentInfo_82E426B0 *contentInfo);
int fn_82E423A0(Self_82E426B0 *self);
void fn_82E50330(PropVariant_82E426B0 *pv);
void *fn_82E50BE8(int size, int a, int b, int c, int d);
void fn_82E50CB8(void *lock);
void fn_82E50F10(void *lock);
int fn_82E59440(Unknown_82E426B0 *obj, const Guid_82E426B0 *a, const Guid_82E426B0 *b, void *out);
int fn_82E619C8(ContentInfo_82E426B0 *contentInfo, Unknown_82E426B0 *source);
void *fn_82E74768(void *mem, unsigned int a, unsigned int b, unsigned int c, void *rc, Self_82E426B0 *self);
int fn_82E78410(void *obj, Profile_82E426B0 *profile);
void *memset(void *dst, int value, unsigned int size);
}

static const PropertyKey_82E426B0 s_keyPreroll = {
    {0xCDDCBC82, 0x3411, 0x4119, {0x91, 0x35, 0x84, 0x23, 0xC4, 0x1B, 0x39, 0x57}}, 3};
static const PropertyKey_82E426B0 s_keyLive = {
    {0xCDDCBC82, 0x3411, 0x4119, {0x91, 0x35, 0x84, 0x23, 0xC4, 0x1B, 0x39, 0x57}}, 4};

#define SAFE_RELEASE(p)                                                                                      \
    if ((p) != 0) {                                                                                          \
        (p)->Release();                                                                                      \
        (p) = 0;                                                                                             \
    }

extern "C" int fn_82E426B0(Self_82E426B0 *self, ContentInfo_82E426B0 *contentInfo)
{
    int hr;
    Provider_82E426B0 *provider;
    Unknown_82E426B0 *obj54;
    Item68_82E426B0 *item68;
    Profile_82E426B0 *profile;
    StreamConfig_82E426B0 *stream;
    PropertyStore_82E426B0 *store;
    Unknown_82E426B0 *item6c;
    Unknown_82E426B0 *source70;
    unsigned __int64 preroll;
    PropVariant_82E426B0 pv;
    unsigned int streamCount;
    unsigned int i;
    unsigned short streamNum;
    void *mem;
    void *obj;

    fn_82E50CB8(&self->lock);
    if (contentInfo == 0) {
        fn_82E50F10(&self->lock);
        return (int)0x80070057;
    }

    provider = 0;
    preroll = 0;
    obj54 = 0;
    memset(&pv, 0, sizeof(pv));
    item68 = 0;
    profile = 0;
    stream = 0;
    store = 0;
    item6c = 0;
    source70 = 0;

    hr = fn_82E423A0(self);
    if (hr < 0)
        goto cleanup;

    if (contentInfo->GetEncodingConfigurationPropertyStore(0, &store) >= 0 && store != 0) {
        fn_82E50330(&pv);
        memset(&pv, 0, sizeof(pv));
        if (store->GetValue(&s_keyPreroll, &pv) == 0 && pv.vt == 19) {
            preroll = pv.u.ulVal * 10000;
        }
        fn_82E50330(&pv);
        memset(&pv, 0, sizeof(pv));
        if (store->GetValue(&s_keyLive, &pv) == 0 && pv.vt == 11 && pv.u.boolVal == 0xFFFF) {
            self->flags |= 1;
        }
    }

    hr = contentInfo->QueryInterface(&lbl_8215ED68, (void **)&provider);
    if (hr < 0)
        goto cleanup;
    hr = provider->GetObject(&obj54);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E59440(obj54, &lbl_821549B8, &lbl_82154C68, &item68);
    if (hr < 0)
        goto cleanup;
    hr = item68->GetField4C(&self->field4C);
    if (hr < 0)
        goto cleanup;
    hr = contentInfo->GetProfile(&profile);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E59440(obj54, &lbl_820ED018, &lbl_82154C58, &item6c);
    if (hr < 0)
        goto cleanup;
    hr = item6c->QueryInterface(&lbl_82154C18, (void **)&source70);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E619C8(contentInfo, source70);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E41928(self, obj54);
    if (hr < 0)
        goto cleanup;

    if (self->field4C != 0) {
        hr = fn_82E78410(self->field4C, profile);
        if (hr < 0)
            goto cleanup;
    }

    streamCount = 0;
    hr = profile->GetStreamCount(&streamCount);
    if (hr < 0)
        goto cleanup;

    for (i = 0; i < streamCount; i++) {
        streamNum = 0;
        hr = profile->GetStream(i, &streamNum, &stream);
        if (hr < 0)
            goto cleanup;
        if (fn_82E3C590(&self->field26C, streamNum, 0) == 0) {
            hr = (int)0x8007000E;
            goto cleanup;
        }
        hr = fn_82E41C58(self, preroll, stream, fn_82E42120(self, streamNum, contentInfo));
        if (hr < 0)
            goto cleanup;
        self->extra[streamNum] = (Pair_82E426B0 *)fn_82E50BE8(8, 0, 0, 0, 0);
        if (self->objs[streamNum] == 0) {
            hr = (int)0x8007000E;
            break;
        }
        {
            Pair_82E426B0 *pair = self->extra[streamNum];
            pair->a = 0;
            pair->b = 0;
        }
        SAFE_RELEASE(stream);
    }

    if (hr < 0)
        goto cleanup;

    mem = fn_82E50BE8(0x210, 0, 0, 0, 0);
    if (mem != 0) {
        obj = fn_82E74768(mem, (unsigned int)self->v60 + (unsigned int)self->v58, self->v50,
                          (unsigned int)self->v58, self->field4C, self);
    } else {
        obj = 0;
    }
    self->field4B0 = obj;
    if (obj == 0) {
        hr = (int)0x8007000E;
        goto cleanup;
    }
    goto release;

cleanup:
    fn_82E423A0(self);

release:
    SAFE_RELEASE(provider);
    SAFE_RELEASE(obj54);
    SAFE_RELEASE(item68);
    SAFE_RELEASE(profile);
    SAFE_RELEASE(stream);
    SAFE_RELEASE(store);
    SAFE_RELEASE(item6c);
    SAFE_RELEASE(source70);
    fn_82E50330(&pv);
    fn_82E50F10(&self->lock);
    return hr;
}
