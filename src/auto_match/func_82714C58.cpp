struct Loader_82714C58 {
    char padding[0x78];
    int handle;
};

struct Reference_82714C58;

struct Object_82714C58 {
    void *primaryVtable;
    char primaryFields[12];
    void *secondaryVtable;
    char secondaryFields[28];
    Reference_82714C58 *reference;
};

extern "C" void fn_826C0B08(Object_82714C58 *self);
extern "C" Reference_82714C58 *fn_8267C5B0(Reference_82714C58 *reference);
extern "C" unsigned int fn_826B14D8(int handle, int kind);
extern "C" void fn_826829A0(void *secondary, int *handle, unsigned int value);
extern "C" char lbl_8200F51C[];
extern "C" char lbl_8200F4C8[];

extern "C" Object_82714C58 *fn_82714C58(Object_82714C58 *self, Loader_82714C58 *loader,
                                        Reference_82714C58 *reference)
{
    fn_826C0B08(self);
    self->primaryVtable = lbl_8200F51C;
    self->secondaryVtable = lbl_8200F4C8;
    {
        Reference_82714C58 **referenceSlot = &self->reference;
        *referenceSlot = reference ? fn_8267C5B0(reference) : 0;
    }
    unsigned int value = fn_826B14D8(loader->handle, 11);
    fn_826829A0(&self->secondaryVtable, &loader->handle, value);
    return self;
}
