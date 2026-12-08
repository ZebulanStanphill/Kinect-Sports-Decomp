struct Unk_82E30080 {
    virtual int QueryInterface(void *iid, Unk_82E30080 **out);
    virtual unsigned int AddRef();
    virtual unsigned int Release();
    virtual int GetCount(void *key, unsigned int *count);
    virtual int GetItem(void *key, unsigned int index, Unk_82E30080 **out);
};

typedef struct List_82E30080 {
    char pad[0x68];
    unsigned int count;
} List_82E30080;

typedef struct Self_82E30080 {
    char pad[0x16c];
    List_82E30080 list;
} Self_82E30080;

extern "C" {
extern char lbl_82154C18[];
extern char lbl_82154978[];
extern int fn_82E2E0D0(List_82E30080 *list, unsigned int index, Unk_82E30080 *item);
extern int fn_82E56698(Unk_82E30080 *src, Unk_82E30080 **out);
}

static __forceinline int List_Reserve_82E30080(List_82E30080 *l, unsigned int n)
{
    return fn_82E2E0D0(l, n - 1, 0);
}

static __forceinline int List_Set_82E30080(List_82E30080 *l, unsigned int i, Unk_82E30080 *item)
{
    if (i >= l->count)
        return 0;
    return fn_82E2E0D0(l, i, item);
}

extern "C" int fn_82E30080(Self_82E30080 *self, Unk_82E30080 *src)
{
    Unk_82E30080 *a;
    Unk_82E30080 *b;
    Unk_82E30080 *item;
    unsigned int count;
    unsigned int i;
    int hr;

    a = 0;
    b = 0;
    item = 0;

    count = 0;
    hr = src->QueryInterface(lbl_82154C18, &a);
    if (hr >= 0) {
        hr = a->GetCount(lbl_82154978, &count);
        if (hr >= 0) {
            if (count != 0 && List_Reserve_82E30080(&self->list, count) == 0)
                goto fail;
            for (i = 0; i < count; i++) {
                if (b != 0) {
                    b->Release();
                    b = 0;
                }
                hr = a->GetItem(lbl_82154978, i, &b);
                if (hr < 0)
                    break;
                hr = fn_82E56698(b, &item);
                if (hr < 0)
                    break;
                if (List_Set_82E30080(&self->list, i, item) == 0)
                    goto fail;
                item = 0;
            }
        }
    }
    goto done;
fail:
    hr = 0x8007000E;
done:
    if (a != 0) {
        a->Release();
        a = 0;
    }
    if (b != 0) {
        b->Release();
        b = 0;
    }
    if (item != 0) {
        item->Release();
    }
    return hr;
}
