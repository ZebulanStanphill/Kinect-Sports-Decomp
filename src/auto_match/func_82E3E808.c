typedef struct { unsigned int d[4]; } Guid_82E3E808;

typedef struct Stream_82E3E808 Stream_82E3E808;
typedef struct Factory_82E3E808 Factory_82E3E808;
typedef struct Container_82E3E808 Container_82E3E808;
typedef struct Enum_82E3E808 Enum_82E3E808;
typedef struct Item_82E3E808 Item_82E3E808;

typedef struct {
    void *s00;
    void *s04;
    void *s08;
    int (*Lock)(Stream_82E3E808 *, unsigned char **, int, int);
    int (*Unlock)(Stream_82E3E808 *);
    void *s14;
    int (*SetCount)(Stream_82E3E808 *, unsigned int);
    int (*GetCount)(Stream_82E3E808 *, unsigned int *);
} StreamVt_82E3E808;
struct Stream_82E3E808 { StreamVt_82E3E808 *vt; };

typedef struct {
    int (*Query)(Factory_82E3E808 *, const Guid_82E3E808 *, Container_82E3E808 **);
} FactoryVt_82E3E808;
struct Factory_82E3E808 { FactoryVt_82E3E808 *vt; };

typedef struct {
    void *s00;
    void *s04;
    int (*Release)(Container_82E3E808 *);
    void *s0c;
    void *s10;
    void *s14;
    void *s18;
    void *s1c;
    void *s20;
    int (*GetEnum)(Container_82E3E808 *, const Guid_82E3E808 *, Enum_82E3E808 **);
} ContainerVt_82E3E808;
struct Container_82E3E808 { ContainerVt_82E3E808 *vt; };

typedef struct {
    void *s00;
    void *s04;
    int (*Release)(Enum_82E3E808 *);
    int (*Next)(Enum_82E3E808 *, int, Item_82E3E808 **, unsigned int *);
    void *s10;
    int (*Reset)(Enum_82E3E808 *);
} EnumVt_82E3E808;
struct Enum_82E3E808 { EnumVt_82E3E808 *vt; };

typedef struct {
    void *s00;
    void *s04;
    int (*Release)(Item_82E3E808 *);
    int (*GetGuid)(Item_82E3E808 *, Guid_82E3E808 *);
    void *s10;
    int (*GetSize)(Item_82E3E808 *, int, unsigned __int64 *);
} ItemVt_82E3E808;
struct Item_82E3E808 { ItemVt_82E3E808 *vt; };

typedef struct {
    char pad0[0x48];
    Factory_82E3E808 *factory;
    char pad1[0x20];
    int ready;
} Self_82E3E808;

extern int memcmp(const void *a, const void *b, unsigned int n);
#pragma intrinsic(memcmp)
extern Guid_82E3E808 lbl_82154C18;
extern Guid_82E3E808 lbl_8202E618;
extern Guid_82E3E808 lbl_82154AC8;

extern int fn_82E3E1D0(Self_82E3E808 *self, Item_82E3E808 *item, unsigned char *buf,
                       unsigned __int64 skip, unsigned int n);

int fn_82E3E808(Self_82E3E808 *self, Stream_82E3E808 *stream, unsigned __int64 offset)
{
    int hr;
    unsigned char *buf;
    Container_82E3E808 *container;
    Enum_82E3E808 *enum1;
    Enum_82E3E808 *enum2;
    Item_82E3E808 *item;
    unsigned int count;
    unsigned int fetched;
    unsigned __int64 size;
    Guid_82E3E808 g;
    unsigned int processed;
    unsigned __int64 total;
    int which;
    unsigned int n;
    unsigned int skip;
    unsigned int remaining;

    if (self->ready == 0) {
        return 0xC00D4655;
    }
    if (stream == 0) {
        return 0x80004003;
    }
    stream->vt->SetCount(stream, 0);
    buf = 0;
    container = 0;
    enum1 = 0;
    enum2 = 0;
    item = 0;
    count = 0;
    hr = stream->vt->GetCount(stream, &count);
    if (hr < 0) goto cleanup;
    hr = stream->vt->Lock(stream, &buf, 0, 0);
    if (hr < 0) goto cleanup;
    hr = self->factory->vt->Query(self->factory, &lbl_82154C18, &container);
    if (hr < 0) goto cleanup;
    hr = container->vt->GetEnum(container, &lbl_8202E618, &enum1);
    if (hr < 0) goto cleanup;
    hr = enum1->vt->Reset(enum1);
    if (hr < 0) goto cleanup;
    hr = container->vt->GetEnum(container, &lbl_82154AC8, &enum2);
    if (hr < 0) goto cleanup;
    hr = enum2->vt->Reset(enum2);
    if (hr < 0) goto cleanup;

    processed = 0;
    total = 0;
    fetched = 0;
    which = 1;
    if (count != 0) {
        do {
            if (enum1->vt->Next(enum1, 1, &item, &fetched) != 0) {
                which = enum2->vt->Next(enum2, 1, &item, &fetched);
                if (which != 0) break;
            }
            g = lbl_8202E618;
            hr = item->vt->GetGuid(item, &g);
            if (hr < 0) goto cleanup;
            if (which == 1) {
                if (memcmp(&lbl_82154AC8, &g, sizeof(g)) == 0) goto next;
            }
            size = 0;
            hr = item->vt->GetSize(item, 0, &size);
            if (hr < 0) goto cleanup;
            if (size > 0xFFFFFFFFu) {
                if (item != 0) {
                    item->vt->Release(item);
                    item = 0;
                }
                break;
            }
            if (size + total > offset) {
                n = (unsigned int)size;
                skip = 0;
                if (offset > total) {
                    skip = (unsigned int)offset - (unsigned int)total;
                    if (n > skip) {
                        n -= skip;
                    } else {
                        n = 0;
                    }
                }
                remaining = count - processed;
                if (n > remaining) {
                    n = remaining;
                }
                hr = fn_82E3E1D0(self, item, buf, skip, n);
                if (hr < 0) goto cleanup;
                processed = n + processed;
                buf = buf + n;
            }
            total = size + total;
next:
            if (item != 0) {
                item->vt->Release(item);
                item = 0;
            }
        } while (processed < count);
    }
    hr = stream->vt->SetCount(stream, processed);

cleanup:
    if (buf != 0) {
        stream->vt->Unlock(stream);
    }
    if (container != 0) {
        container->vt->Release(container);
        container = 0;
    }
    if (item != 0) {
        item->vt->Release(item);
        item = 0;
    }
    if (enum1 != 0) {
        enum1->vt->Release(enum1);
        enum1 = 0;
    }
    if (enum2 != 0) {
        enum2->vt->Release(enum2);
    }
    return hr;
}
