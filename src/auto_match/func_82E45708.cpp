struct PropVariant_82E45708 {
    unsigned short vt;
    unsigned short pad[3];
    void *ptr;
    int unkC;

    PropVariant_82E45708();
    ~PropVariant_82E45708();
};

struct Unknown_82E45708 {
    virtual int QueryInterface(const void *iid, void **out);
    virtual unsigned int AddRef();
    virtual unsigned int Release();
};

struct Store_82E45708 : Unknown_82E45708 {
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int GetValue(const wchar_t *name, PropVariant_82E45708 *value);
};

struct Blob_82E45708 : Unknown_82E45708 {
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual int v20();
    virtual int v21();
    virtual int v22();
    virtual int v23();
    virtual int v24();
    virtual int v25();
    virtual int SetBlob(const void *key, const unsigned char *data, unsigned int size);
};

struct Item_82E45708 : Unknown_82E45708 {
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual int v20();
    virtual int v21();
    virtual int v22();
    virtual int v23();
    virtual int v24();
    virtual int v25();
    virtual int v26();
    virtual int v27();
    virtual int v28();
    virtual int v29();
    virtual int v30();
    virtual int v31();
    virtual int v32();
    virtual int v33();
    virtual int v34();
    virtual int v35();
    virtual int GetBlob(Blob_82E45708 **out);
    virtual int SetBlob(Blob_82E45708 *blob);
};

struct Source_82E45708 : Unknown_82E45708 {
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual int v20();
    virtual int v21();
    virtual int v22();
    virtual int v23();
    virtual int v24();
    virtual int v25();
    virtual int v26();
    virtual int v27();
    virtual int v28();
    virtual int v29();
    virtual int v30();
    virtual int v31();
    virtual int v32();
    virtual int GetCount(unsigned int *count);
    virtual int GetItem(unsigned int index, unsigned short *streamId, Item_82E45708 **item);
};

struct Opener_82E45708 {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int Open(int flags, unsigned short id, int mode, Store_82E45708 **out);
};

struct Self_82E45708 {
    int unk0;
    Opener_82E45708 opener;
    int unk8[28];
    Source_82E45708 *source;
};

extern "C" char lbl_82153558[];
extern "C" int fn_82E452F8(Self_82E45708 *self, void *data, unsigned char *buf);

template <class T> static __forceinline void SafeRelease(T *&p)
{
    if (p != 0) {
        p->Release();
        p = 0;
    }
}

extern "C" int fn_82E45708(Self_82E45708 *self)
{
    unsigned int count = 0;
    Item_82E45708 *item = 0;
    Blob_82E45708 *dest = 0;
    Store_82E45708 *store = 0;
    unsigned int i;
    int hr;
    unsigned short streamId;
    unsigned char buf[0x110];

    hr = self->source->GetCount(&count);
    if (hr >= 0) {
        for (i = 0; i < count; i++) {
            PropVariant_82E45708 var;
            SafeRelease(item);
            SafeRelease(store);
            hr = self->source->GetItem(i, &streamId, &item);
            if (hr < 0) {
                break;
            }
            if (self->opener.Open(0, streamId, 0, &store) < 0) {
                hr = 0;
                continue;
            }
            if (store->GetValue(L"Fold6To2Channels3", &var) < 0) {
                hr = 0;
                continue;
            }
            if (var.vt != 0x1f) {
                hr = 0x8000ffff;
                break;
            }
            if (var.ptr == 0) {
                hr = 0x80004003;
                break;
            }
            if (fn_82E452F8(self, var.ptr, buf) < 0) {
                hr = 0;
                continue;
            }
            SafeRelease(dest);
            hr = item->GetBlob(&dest);
            if (hr < 0) {
                break;
            }
            hr = dest->SetBlob(lbl_82153558, buf, 0x110);
            if (hr < 0) {
                break;
            }
            hr = item->SetBlob(dest);
            if (hr < 0) {
                break;
            }
        }
    }
    SafeRelease(item);
    SafeRelease(dest);
    if (store != 0) {
        store->Release();
    }
    return hr;
}
