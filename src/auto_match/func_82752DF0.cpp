extern "C" int fn_8268AE50(const char *a, const char *b);

struct Resource_82752DF0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual const char *GetFileURL();
    int fields[4];
    unsigned int flags; /* 0x14 */
};

struct Holder_82752DF0 {
    char pad0[0xc];
    Resource_82752DF0 *resource; /* 0x0c */
};

struct StringData_82752DF0 {
    unsigned int size; /* top bit is a flag */
    int refCount;
    char data[1]; /* 0x08 */
};

struct String_82752DF0 {
    unsigned int pData; /* StringData pointer, low 2 bits tag */

    StringData_82752DF0 *GetData() const
    {
        return (StringData_82752DF0 *)(pData & ~3u);
    }

    unsigned int GetSize() const
    {
        return GetData()->size & 0x7fffffff;
    }

    const char *ToCStr() const
    {
        return GetData()->data;
    }
};

struct Info_82752DF0 {
    int unk0;
    int unk4;
    unsigned int flags;  /* 0x08 */
    String_82752DF0 url; /* 0x0c */
    char pad10[4];
    Holder_82752DF0 *holder; /* 0x14 */

    unsigned int GetFlags() const
    {
        return holder->resource->flags | flags;
    }

    const char *GetFileURL() const
    {
        StringData_82752DF0 *data = url.GetData();
        if ((data->size & 0x7fffffff) == 0)
            return holder->resource->GetFileURL();
        return data->data;
    }
};

extern "C" bool fn_82752DF0(Info_82752DF0 **a, Info_82752DF0 **b)
{
    if (*a == *b) {
        return true;
    }
    return (((*a)->GetFlags() ^ (*b)->GetFlags()) & 0x313) == 0 &&
           fn_8268AE50((*a)->GetFileURL(), (*b)->GetFileURL()) == 0;
}
