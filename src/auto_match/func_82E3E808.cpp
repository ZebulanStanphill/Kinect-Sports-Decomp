struct Guid_82E3E808 {
    unsigned int d[4];
};

class Stream_82E3E808
{
  public:
    virtual void s00() = 0;
    virtual void s04() = 0;
    virtual void s08() = 0;
    virtual int Lock(unsigned char **, int, int) = 0;
    virtual int Unlock() = 0;
    virtual void s14() = 0;
    virtual int SetCount(unsigned int) = 0;
    virtual int GetCount(unsigned int *) = 0;
};

class Item_82E3E808
{
  public:
    virtual void s00() = 0;
    virtual void s04() = 0;
    virtual int Release() = 0;
    virtual int GetGuid(Guid_82E3E808 *) = 0;
    virtual void s10() = 0;
    virtual int GetSize(int, unsigned __int64 *) = 0;
};

class Enum_82E3E808
{
  public:
    virtual void s00() = 0;
    virtual void s04() = 0;
    virtual int Release() = 0;
    virtual int Next(int, Item_82E3E808 **, unsigned int *) = 0;
    virtual void s10() = 0;
    virtual int Reset() = 0;
};

class Container_82E3E808
{
  public:
    virtual void s00() = 0;
    virtual void s04() = 0;
    virtual int Release() = 0;
    virtual void s0c() = 0;
    virtual void s10() = 0;
    virtual void s14() = 0;
    virtual void s18() = 0;
    virtual void s1c() = 0;
    virtual void s20() = 0;
    virtual int GetEnum(const Guid_82E3E808 *, Enum_82E3E808 **) = 0;
};

class Factory_82E3E808
{
  public:
    virtual int Query(const Guid_82E3E808 *, Container_82E3E808 **) = 0;
};

struct Self_82E3E808 {
    char pad0[0x48];
    Factory_82E3E808 *factory;
    char pad1[0x20];
    int ready;
};

extern "C" {
int memcmp(const void *a, const void *b, unsigned int n);
#pragma intrinsic(memcmp)
extern Guid_82E3E808 lbl_82154C18;
extern Guid_82E3E808 lbl_8202E618;
extern Guid_82E3E808 lbl_82154AC8;
int fn_82E3E1D0(Self_82E3E808 *self, Item_82E3E808 *item, unsigned char *buf, unsigned __int64 skip,
                unsigned int n);
}

extern "C" int fn_82E3E808(Self_82E3E808 *self, Stream_82E3E808 *stream, unsigned __int64 offset)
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
    stream->SetCount(0);
    buf = 0;
    container = 0;
    enum1 = 0;
    enum2 = 0;
    item = 0;
    count = 0;
    do {
        hr = stream->GetCount(&count);
        if (hr < 0) {
            break;
        }
        hr = stream->Lock(&buf, 0, 0);
        if (hr < 0) {
            break;
        }
        hr = self->factory->Query(&lbl_82154C18, &container);
        if (hr < 0) {
            break;
        }
        hr = container->GetEnum(&lbl_8202E618, &enum1);
        if (hr < 0) {
            break;
        }
        hr = enum1->Reset();
        if (hr < 0) {
            break;
        }
        hr = container->GetEnum(&lbl_82154AC8, &enum2);
        if (hr < 0) {
            break;
        }
        hr = enum2->Reset();
        if (hr < 0) {
            break;
        }

        processed = 0;
        total = 0;
        fetched = 0;
        which = 1;
        while (processed < count) {
            if (enum1->Next(1, &item, &fetched) != 0) {
                which = enum2->Next(1, &item, &fetched);
                if (which != 0) {
                    break;
                }
            }
            g = lbl_8202E618;
            hr = item->GetGuid(&g);
            if (hr < 0) {
                break;
            }
            if (which == 1 && memcmp(&lbl_82154AC8, &g, sizeof(g)) == 0) {
                if (item != 0) {
                    item->Release();
                    item = 0;
                }
                continue;
            }
            size = 0;
            hr = item->GetSize(0, &size);
            if (hr < 0) {
                break;
            }
            if (size > 0xFFFFFFFFu) {
                if (item != 0) {
                    item->Release();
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
                if (hr < 0) {
                    break;
                }
                processed += n;
                buf += n;
            }
            total += size;
            if (item != 0) {
                item->Release();
                item = 0;
            }
        }
        if (hr < 0) {
            break;
        }
        hr = stream->SetCount(processed);
    } while (0);

    if (buf != 0) {
        stream->Unlock();
    }
    if (container != 0) {
        container->Release();
        container = 0;
    }
    if (item != 0) {
        item->Release();
        item = 0;
    }
    if (enum1 != 0) {
        enum1->Release();
        enum1 = 0;
    }
    if (enum2 != 0) {
        enum2->Release();
    }
    return hr;
}
