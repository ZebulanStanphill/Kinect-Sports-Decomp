struct Obj {
    virtual int QueryInterface(const void *iid, Obj **out) = 0;              /* 0x00 */
    virtual unsigned int AddRef() = 0;                                       /* 0x04 */
    virtual unsigned int Release() = 0;                                      /* 0x08 */
    virtual int GetCount(const void *key, unsigned int *out) = 0;            /* 0x0c */
    virtual int GetItem(const void *key, unsigned int index, Obj **out) = 0; /* 0x10 */
    virtual int GetValue(int which, __int64 *out) = 0;                       /* 0x14 */
    virtual void v18() = 0;
    virtual void v1c() = 0;
    virtual void v20() = 0;
    virtual int Set24(unsigned __int64 v) = 0; /* 0x24 */
    virtual void v28() = 0;
    virtual void v2c() = 0;
    virtual void v30() = 0;
    virtual int Set34(unsigned __int64 v) = 0; /* 0x34 */
};

struct Track_82E42D28 {
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0c() = 0;
    virtual void v10() = 0;
    virtual unsigned __int64 GetDuration() = 0; /* 0x14 */
    virtual void v18() = 0;
    virtual void v1c() = 0;
    virtual int AddStream(Obj *stream) = 0; /* 0x20 */
};

typedef struct Self_82E42D28 {
    char pad0[0x50];
    unsigned int f50; /* 0x50 */
    int pad54;
    __int64 f58; /* 0x58 */
    char pad60[0xc];
    Track_82E42D28 *tracks[128]; /* 0x6c */
    char list[0x40];             /* 0x26c */
    unsigned int count;          /* 0x2ac */
    char pad2b0[0x2f8];
    unsigned __int64 f5a8; /* 0x5a8 */
    unsigned __int64 f5b0; /* 0x5b0 */
    unsigned __int64 f5b8; /* 0x5b8 */
} Self_82E42D28;

extern "C" {
extern char lbl_820ED018[];
extern char lbl_82154C58[];
extern char lbl_82154C18[];
extern char lbl_82154AA8[];
extern char lbl_820F8F08[];
extern char lbl_821549B8[];
extern char lbl_82154C68[];

int fn_82E59440(void *src, const void *a, const void *b, Obj **out);
int fn_82E3C5F8(void *list, unsigned int index, unsigned short **out);
int fn_82E5A018(Obj *stream, unsigned short *out);
int fn_82E62670(Obj *writer, unsigned int *out);
int fn_82E627B8(Obj *writer, unsigned __int64 v);
int fn_82E62828(Obj *writer, unsigned __int64 v);
int fn_82E62850(Obj *writer, unsigned __int64 v);
int fn_82E62878(Obj *writer, unsigned __int64 v);
int fn_82E628C8(Obj *writer, unsigned int flags);
int fn_82E42D28(Self_82E42D28 *self, void *src);
}

extern "C" int fn_82E42D28(Self_82E42D28 *self, void *src)
{
    Obj *writer;
    Obj *stream;
    Obj *coll;
    Obj *source;
    Obj *other;
    unsigned int flags;
    unsigned int count;
    __int64 t1;
    __int64 t2;
    unsigned __int64 maxDur;
    unsigned int i;
    int hr;

    if (src == 0) {
        return (int)0x80070057;
    }
    source = 0;
    coll = 0;
    writer = 0;
    stream = 0;
    other = 0;
    hr = fn_82E59440(src, lbl_820ED018, lbl_82154C58, &source);
    if (hr < 0)
        goto done;
    hr = source->QueryInterface(lbl_82154C18, &coll);
    if (hr < 0)
        goto done;
    hr = coll->GetItem(lbl_82154AA8, 0, &writer);
    if (hr < 0)
        goto done;
    unsigned __int64 f5a8 = self->f5a8;
    hr = fn_82E62828(writer, f5a8);
    if (hr < 0)
        goto done;
    hr = fn_82E62878(writer, self->f5b8 + self->f5b0);
    if (hr < 0)
        goto done;

    maxDur = 0;
    for (i = 0; i < self->count; i++) {
        unsigned short *entry;
        unsigned __int64 d;
        fn_82E3C5F8(self->list, i, &entry);
        d = self->tracks[*entry]->GetDuration() * 10000;
        if (maxDur < d) {
            maxDur = d;
        }
    }
    hr = fn_82E62850(writer, self->f58 * 10000 + maxDur);
    if (hr < 0)
        goto done;
    flags = 0;
    hr = fn_82E62670(writer, &flags);
    if (hr < 0)
        goto done;
    flags &= ~9;
    hr = fn_82E628C8(writer, flags);
    if (hr < 0)
        goto done;
    count = 0;
    hr = coll->GetCount(lbl_820F8F08, &count);
    if (hr < 0)
        goto done;

    for (i = 0; i < count; i++) {
        unsigned short id;
        hr = coll->GetItem(lbl_820F8F08, i, &stream);
        if (hr < 0)
            goto done;
        id = 0;
        hr = fn_82E5A018(stream, &id);
        if (hr < 0)
            goto done;
        if (id > 0x7f || self->tracks[id] == 0) {
            hr = (int)0xC00D36B3;
            break;
        }
        hr = self->tracks[id]->AddStream(stream);
        if (hr < 0)
            goto done;
        if (stream != 0) {
            stream->Release();
            stream = 0;
        }
    }
    if (hr < 0)
        goto done;

    hr = fn_82E59440(src, lbl_821549B8, lbl_82154C68, &other);
    if (hr < 0)
        goto done;
    hr = other->Set34(self->f5a8);
    if (hr < 0)
        goto done;
    hr = other->Set24((unsigned __int64)self->f50 * self->f5a8 + 0x32);
    if (hr < 0)
        goto done;
    t1 = 0;
    hr = source->GetValue(0, &t1);
    if (hr < 0)
        goto done;
    t2 = 0;
    hr = other->GetValue(0, &t2);
    if (hr < 0)
        goto done;
    hr = fn_82E627B8(writer, t2 + t1);

done:
    if (source != 0) {
        source->Release();
        source = 0;
    }
    if (coll != 0) {
        coll->Release();
        coll = 0;
    }
    if (writer != 0) {
        writer->Release();
        writer = 0;
    }
    if (stream != 0) {
        stream->Release();
        stream = 0;
    }
    if (other != 0) {
        other->Release();
    }
    return hr;
}
