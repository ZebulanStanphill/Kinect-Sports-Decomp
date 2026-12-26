extern "C" char lbl_82154C18[];
extern "C" char lbl_8202E618[];
extern "C" char lbl_82154AA8[];

struct IEnum_82E5D5F0;

struct IObj_82E5D5F0 {
    virtual int QueryInterface(char *, IObj_82E5D5F0 **) = 0;
    virtual int AddRef() = 0;
    virtual void Release() = 0;
    virtual int Next(int, IObj_82E5D5F0 **, int) = 0;
    virtual int GetProp(char *, int, IObj_82E5D5F0 **) = 0;
    virtual int GetValue(int, long long *) = 0;
    virtual int pad6() = 0;
    virtual int pad7() = 0;
    virtual int pad8() = 0;
    virtual int GetEnum(char *, IEnum_82E5D5F0 **) = 0;
};

struct IEnum_82E5D5F0 {
    virtual int QueryInterface(char *, IObj_82E5D5F0 **) = 0;
    virtual int AddRef() = 0;
    virtual void Release() = 0;
    virtual int Next(int, IObj_82E5D5F0 **, int) = 0;
    virtual int pad4() = 0;
    virtual int Reset() = 0;
};

extern "C" int fn_82E627B8(IObj_82E5D5F0 *, long long);

extern "C" int fn_82E5D5F0(IObj_82E5D5F0 *src, IObj_82E5D5F0 *dst)
{
    int hr;
    IObj_82E5D5F0 *container;
    IEnum_82E5D5F0 *enumerator;
    IObj_82E5D5F0 *item;
    long long total;

    if (src == 0 || dst == 0) {
        return 0x80070057;
    }
    container = 0;
    enumerator = 0;
    item = 0;
    hr = src->QueryInterface(lbl_82154C18, &container);
    if (hr >= 0) {
        hr = container->GetEnum(lbl_8202E618, &enumerator);
        if (hr >= 0) {
            hr = enumerator->Reset();
            if (hr >= 0) {
                total = 0;
                while (enumerator->Next(1, &item, 0) == 0) {
                    long long len = 0;
                    hr = item->GetValue(0, &len);
                    if (hr < 0) {
                        goto done;
                    }
                    total += len;
                    if (item != 0) {
                        item->Release();
                        item = 0;
                    }
                }
                hr = dst->GetProp(lbl_82154AA8, 0, &item);
                if (hr >= 0) {
                    hr = fn_82E627B8(item, total);
                }
            }
        }
    }
done:
    if (container != 0) {
        container->Release();
        container = 0;
    }
    if (enumerator != 0) {
        enumerator->Release();
        enumerator = 0;
    }
    if (item != 0) {
        item->Release();
    }
    return hr;
}
