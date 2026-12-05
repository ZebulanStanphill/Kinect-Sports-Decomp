struct Reference_826D1C60;

struct Loader_826D1C60 {
    char padding[0x78];
    int handle;
};

struct Source_826D1C60 {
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
    virtual Loader_826D1C60 *GetLoader();
    char padding[0x68];
    int value;
};

struct Object_826D1C60 {
    void *primaryVtable;
    char primaryFields[12];
    void *secondaryVtable;
    char secondaryFields[28];
    Reference_826D1C60 *reference;
    bool flag34;
    bool flag35;
};

extern "C" void fn_826C0910(Object_826D1C60 *self, int kind);
extern "C" int fn_826A71D8(int value);
extern "C" Reference_826D1C60 *fn_8267C5B0(void *reference);
extern "C" void fn_826D1820(void *secondary, int *handle, int value);
extern "C" char lbl_8200F744[];
extern "C" char lbl_8200C078[];

extern "C" Object_826D1C60 *fn_826D1C60(Object_826D1C60 *self, int kind, Source_826D1C60 *source)
{
    fn_826C0910(self, fn_826A71D8(kind));
    self->primaryVtable = lbl_8200F744;
    self->secondaryVtable = lbl_8200C078;
    {
        Reference_826D1C60 **referenceSlot = &self->reference;
        *referenceSlot = source ? fn_8267C5B0(source) : 0;
    }
    self->flag34 = false;
    self->flag35 = false;
    Loader_826D1C60 *loader = source->GetLoader();
    fn_826D1820(&self->secondaryVtable, &loader->handle, source->value);
    return self;
}
