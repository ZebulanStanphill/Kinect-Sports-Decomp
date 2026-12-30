extern "C" void *memset(void *, int, unsigned int);

struct Guid_82E51510 {
    unsigned long data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
};

struct Unknown_82E51510 {
    virtual long QueryInterface(const Guid_82E51510 *iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

struct Source_82E51510 : Unknown_82E51510 {
    virtual void Slot0C();
    virtual long GetContainer(Unknown_82E51510 **out);
};

struct List_82E51510 : Unknown_82E51510 {
    virtual long GetCount(const Guid_82E51510 *key, unsigned int *count);
    virtual long GetAt(const Guid_82E51510 *key, unsigned int index, Unknown_82E51510 **out);
};

struct Attr_82E51510 {
    unsigned int field_00;
    int type;
    unsigned short nameLen;
    unsigned short pad_0a;
    unsigned short *name;
    unsigned int valueLen;
    unsigned char *value;
};

extern "C" {
extern const Guid_82E51510 lbl_820ED018;
extern const Guid_82E51510 lbl_820ED0B8;
extern const Guid_82E51510 lbl_82154C18;
extern const Guid_82E51510 lbl_82154C58;

long fn_82E5C7D8(Source_82E51510 *src, unsigned short *streamNum);
long fn_82E59440(Unknown_82E51510 *obj, const Guid_82E51510 *k1, const Guid_82E51510 *k2,
                 Unknown_82E51510 **out);
long fn_82EE1A60(Unknown_82E51510 *meta, unsigned short *streamNum, unsigned int flags,
                 unsigned short *count);
long fn_82EE1B38(Unknown_82E51510 *meta, unsigned short *streamNum, unsigned int flags, unsigned short index,
                 Attr_82E51510 *attr);
void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
void fn_82E4FE40(void *ptr);
int fn_82F6ADA8(const unsigned short *a, const unsigned short *b);
}

extern "C" long fn_82E51510(void *self, Source_82E51510 *src, unsigned int *outX, unsigned int *outY)
{
    unsigned short streamNum;
    unsigned short attrCount;
    Unknown_82E51510 *meta;
    Unknown_82E51510 *obj;
    Unknown_82E51510 *container;
    List_82E51510 *list;
    unsigned int count;
    Attr_82E51510 attr;
    long hr;
    unsigned short i;
    Unknown_82E51510 *metaLocal;

    (void)self;

    if (src == 0 || outX == 0 || outY == 0) {
        return 0x80004003;
    }

    container = 0;
    *outX = 1;
    memset(&attr, 0, sizeof(attr));
    obj = 0;
    list = 0;
    *outY = 1;
    meta = 0;
    streamNum = 0;
    attrCount = 0;

    hr = fn_82E5C7D8(src, &streamNum);
    if (hr < 0) {
        goto done;
    }
    hr = src->GetContainer(&container);
    if (hr < 0) {
        goto done;
    }
    hr = fn_82E59440(container, &lbl_820ED018, &lbl_82154C58, &obj);
    if (hr < 0) {
        goto done;
    }
    hr = obj->QueryInterface(&lbl_82154C18, (void **)&list);
    if (hr < 0) {
        goto done;
    }
    count = 0;
    hr = list->GetCount(&lbl_820ED0B8, &count);
    if (hr < 0) {
        goto done;
    }
    if (count < 1) {
        goto done;
    }
    hr = list->GetAt(&lbl_820ED0B8, 0, &meta);
    if (hr < 0) {
        goto done;
    }
    metaLocal = meta;
    if (metaLocal == 0) {
        goto done;
    }
    hr = fn_82EE1A60(metaLocal, &streamNum, 0, &attrCount);
    if (hr < 0) {
        goto done;
    }

    for (i = 0; i < attrCount; i++) {
        unsigned int chars;
        unsigned int bytes;
        if (attr.name != 0) {
            fn_82E4FE40(attr.name);
        }
        attr.name = 0;
        if (attr.value != 0) {
            fn_82E4FE40(attr.value);
        }
        attr.value = 0;
        memset(&attr, 0, sizeof(attr));

        hr = fn_82EE1B38(metaLocal, &streamNum, 0, i, &attr);
        if (hr < 0) {
            goto done;
        }
        chars = attr.nameLen >> 1;
        bytes = (chars <= 0x7fffffffu) ? (chars << 1) : 0xffffffffu;
        attr.name = (unsigned short *)fn_82E50BE8(bytes, 0, 0, 0, 0);
        if (attr.name == 0) {
            hr = 0x8007000e;
            goto done;
        }
        attr.value = (unsigned char *)fn_82E50BE8(attr.valueLen, 0, 0, 0, 0);
        if (attr.value == 0) {
            hr = 0x8007000e;
            goto done;
        }
        hr = fn_82EE1B38(metaLocal, &streamNum, 0, i, &attr);
        if (hr < 0) {
            goto done;
        }
        if (fn_82F6ADA8((const unsigned short *)L"AspectRatioX", attr.name) == 0 && attr.type == 3) {
            *outX = *(unsigned int *)attr.value;
        } else if (fn_82F6ADA8((const unsigned short *)L"AspectRatioY", attr.name) == 0 && attr.type == 3) {
            *outY = *(unsigned int *)attr.value;
        }
    }

done:
    if (container != 0) {
        container->Release();
        container = 0;
    }
    if (obj != 0) {
        obj->Release();
        obj = 0;
    }
    if (list != 0) {
        list->Release();
        list = 0;
    }
    if (meta != 0) {
        meta->Release();
        meta = 0;
    }
    if (attr.name != 0) {
        fn_82E4FE40(attr.name);
    }
    attr.name = 0;
    if (attr.value != 0) {
        fn_82E4FE40(attr.value);
    }
    return hr;
}
