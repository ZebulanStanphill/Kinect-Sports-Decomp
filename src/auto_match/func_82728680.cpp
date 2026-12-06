struct Reference_82728680;

struct Loader_82728680 {
    char padding[0x78];
    int handle;
};

struct Source_82728680 {
    virtual void Method00();
    virtual void Method04();
    virtual void Method08();
    virtual void Method0C();
    virtual void Method10();
    virtual void Method14();
    virtual void Method18();
    virtual void Method1C();
    virtual void Method20();
    virtual void Method24();
    virtual void Method28();
    virtual void Method2C();
    virtual void Method30();
    virtual void Method34();
    virtual void Method38();
    virtual void Method3C();
    virtual void Method40();
    virtual void Method44();
    virtual void Method48();
    virtual void Method4C();
    virtual void Method50();
    virtual void Method54();
    virtual void Method58();
    virtual Loader_82728680 *GetLoader();
    char padding[0x68];
    int value;
};

struct Object_82728680 {
    void *primaryVtable;
    char primaryFields[12];
    void *secondaryVtable;
    char secondaryFields[28];
    Reference_82728680 *reference;
    int state;
};

extern "C" void fn_826C0910(Object_82728680 *self, int kind);
extern "C" int fn_826A71D8(int value);
extern "C" Reference_82728680 *fn_8267C5B0(void *reference);
extern "C" void fn_826829A0(void *secondary, int *handle, int value);
extern "C" char lbl_82010FB4[];
extern "C" char lbl_82010F60[];

extern "C" Object_82728680 *fn_82728680(Object_82728680 *self, int kind, Source_82728680 *source)
{
    fn_826C0910(self, fn_826A71D8(kind));
    self->primaryVtable = lbl_82010FB4;
    self->secondaryVtable = lbl_82010F60;
    {
        Reference_82728680 **referenceSlot = &self->reference;
        *referenceSlot = source ? fn_8267C5B0(source) : 0;
    }
    Loader_82728680 *loader = source->GetLoader();
    fn_826829A0(&self->secondaryVtable, &loader->handle, source->value);
    self->state = 0;
    return self;
}
