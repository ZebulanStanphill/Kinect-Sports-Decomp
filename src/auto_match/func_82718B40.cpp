struct Reference_82718B40;

struct Loader_82718B40 {
    char padding[0x78];
    int handle;
};

struct Source_82718B40 {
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
    virtual Loader_82718B40 *GetLoader();
    char padding[0x68];
    int value;
};

struct Object_82718B40 {
    void *primaryVtable;
    char primaryFields[12];
    void *secondaryVtable;
    char secondaryFields[28];
    Reference_82718B40 *reference;
};

extern "C" void fn_826C0910(Object_82718B40 *self, int kind);
extern "C" int fn_826A71D8(int value);
extern "C" Reference_82718B40 *fn_8267C5B0(void *reference);
extern "C" void fn_826829A0(void *secondary, int *handle, int value);
extern "C" char lbl_8200F744[];
extern "C" char lbl_8200F6F0[];

extern "C" Object_82718B40 *fn_82718B40(Object_82718B40 *self, int kind, Source_82718B40 *source)
{
    fn_826C0910(self, fn_826A71D8(kind));
    self->primaryVtable = lbl_8200F744;
    self->secondaryVtable = lbl_8200F6F0;
    {
        Reference_82718B40 **referenceSlot = &self->reference;
        *referenceSlot = source ? fn_8267C5B0(source) : 0;
    }
    Loader_82718B40 *loader = source->GetLoader();
    fn_826829A0(&self->secondaryVtable, &loader->handle, source->value);
    return self;
}
