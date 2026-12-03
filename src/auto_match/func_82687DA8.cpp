extern "C" int fn_8268AE50(const char *a, const char *b);

struct Resource_82687DA8 {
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
    unsigned int flags;
};

extern "C" bool fn_82687DA8(Resource_82687DA8 *self, const char *url, unsigned int flags)
{
    unsigned int mask = ((flags & 0x300) ? 0x300 : 0) | (flags & 0x10) | 3;
    return (self->flags & mask) == (flags & 0x313) && fn_8268AE50(self->GetFileURL(), url) == 0;
}
