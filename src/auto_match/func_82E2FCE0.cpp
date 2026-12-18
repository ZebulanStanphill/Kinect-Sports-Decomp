class Unk_82E2FCE0
{
  public:
    virtual int QueryInterface(void *iid, Unk_82E2FCE0 **out);
    virtual unsigned int AddRef();
    virtual unsigned int Release();
    virtual int GetCount(void *name, unsigned int *count);
    virtual int GetItem(void *name, unsigned int index, Unk_82E2FCE0 **out);
};

typedef struct List_82E2FCE0 {
    char pad[0x68];
    unsigned int count;
} List_82E2FCE0;

typedef struct Owner_82E2FCE0 {
    char pad[0x100];
    List_82E2FCE0 list;
} Owner_82E2FCE0;

extern "C" char lbl_82154C18[];
extern "C" char lbl_821549D8[];
extern "C" char lbl_82154A68[];
extern "C" char lbl_82154A78[];

extern "C" int fn_82E2E008(List_82E2FCE0 *list, unsigned int index, Unk_82E2FCE0 *item);
extern "C" int fn_82E55A50(Unk_82E2FCE0 *obj, Unk_82E2FCE0 **out);

static __forceinline int List_SetAt(List_82E2FCE0 *l, unsigned int i, Unk_82E2FCE0 *item)
{
    if (i >= l->count)
        return 0;
    return fn_82E2E008(l, i, item);
}

extern "C" int fn_82E2FCE0(Owner_82E2FCE0 *self, Unk_82E2FCE0 *src)
{
    Unk_82E2FCE0 *coll = 0;
    Unk_82E2FCE0 *obj = 0;
    Unk_82E2FCE0 *item = 0;
    unsigned int n1 = 0;
    unsigned int n2 = 0;
    unsigned int n3 = 0;
    unsigned int total;
    unsigned int i;
    int hr;

    hr = src->QueryInterface(lbl_82154C18, &coll);
    if (hr < 0)
        goto done;
    hr = coll->GetCount(lbl_821549D8, &n1);
    if (hr < 0)
        goto done;
    hr = coll->GetCount(lbl_82154A68, &n2);
    if (hr < 0)
        goto done;
    hr = coll->GetCount(lbl_82154A78, &n3);
    if (hr < 0)
        goto done;

    total = n3 + n2 + n1;
    if (total != 0) {
        List_82E2FCE0 *l = &self->list;
        if (fn_82E2E008(l, total - 1, 0) == 0) {
            hr = 0x8007000E;
            goto done;
        }
    }

    for (i = 0; i < n1; i++) {
        if (obj != 0) {
            obj->Release();
            obj = 0;
        }
        hr = coll->GetItem(lbl_821549D8, i, &obj);
        if (hr < 0)
            break;
        hr = fn_82E55A50(obj, &item);
        if (hr < 0)
            break;
        if (List_SetAt(&self->list, i, item) == 0) {
            hr = 0x8007000E;
            break;
        }
        item = 0;
    }

    for (i = 0; i < n2; i++) {
        if (obj != 0) {
            obj->Release();
            obj = 0;
        }
        hr = coll->GetItem(lbl_82154A68, i, &obj);
        if (hr < 0)
            break;
        hr = fn_82E55A50(obj, &item);
        if (hr < 0)
            break;
        if (List_SetAt(&self->list, i + n1, item) == 0) {
            hr = 0x8007000E;
            break;
        }
        item = 0;
    }

    for (i = 0; i < n3; i++) {
        if (obj != 0) {
            obj->Release();
            obj = 0;
        }
        hr = coll->GetItem(lbl_82154A78, i, &obj);
        if (hr < 0)
            break;
        hr = fn_82E55A50(obj, &item);
        if (hr < 0)
            break;
        if (List_SetAt(&self->list, i + n2 + n1, item) == 0) {
            hr = 0x8007000E;
            break;
        }
        item = 0;
    }

done:
    if (coll != 0) {
        coll->Release();
        coll = 0;
    }
    if (obj != 0) {
        obj->Release();
        obj = 0;
    }
    if (item != 0) {
        item->Release();
    }
    return hr;
}
