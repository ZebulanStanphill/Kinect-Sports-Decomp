extern "C" void fn_822315A0(void *control);

struct Stream_827E1A18;

struct Resource_827E1A18 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual Stream_827E1A18 *Open(void *handle);        /* 0x24 */
    virtual Stream_827E1A18 *OpenStream(void *request); /* 0x28 */
    virtual void vf2C();
    virtual void Fail(void *request); /* 0x30 */
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void *Request(void *item); /* 0x5c */
};

struct Shared_827E1A18 {
    Resource_827E1A18 *pointer;
    void *control;

    ~Shared_827E1A18()
    {
        if (control != 0)
            fn_822315A0(control);
    }

    Shared_827E1A18 &operator=(Shared_827E1A18 &&other);
};

struct Reader_827E1A18;

struct Stream_827E1A18 {
    virtual void vf00();
    virtual void Start(int position, int context); /* 0x04 */
    virtual void vf08();
    virtual Reader_827E1A18 *CreateReader(void *item, int context, void *memory); /* 0x0c */
    virtual unsigned int ReaderSize();                                            /* 0x10 */
};

struct HeapParams_827E1A18 {
    int data[6];
};

extern "C" void fn_82811438(HeapParams_827E1A18 *params, int *tag, int unk);

struct Heap_827E1A18 {
    virtual void vf00();
    virtual void *Alloc(unsigned int size, HeapParams_827E1A18 *params, int context);
};

extern "C" Heap_827E1A18 *lbl_83156AA0;

struct Item_827E1A18;
struct Owner_827E1A18;

struct Request_827E1A18 {
    void *vtable;
    int pad04;
    int context; /* 0x08 */
    int pad0c[2];
    int position; /* 0x14 */
    int pad18;
    Shared_827E1A18 shared;  /* 0x1c */
    Stream_827E1A18 *stream; /* 0x24 */
    Item_827E1A18 *item;     /* 0x28 */
    int pad2c[3];
    unsigned char pad38;
    unsigned char ready; /* 0x39 */
    unsigned char pad3a[2];
    int failed;              /* 0x3c */
    Reader_827E1A18 *reader; /* 0x40 */
    int pad44;
    unsigned char opened; /* 0x48 */
};

extern "C" void *fn_827E2598(Item_827E1A18 *item);
extern "C" int fn_827E25A8(Item_827E1A18 *item);
extern "C" void fn_827E25B0(Item_827E1A18 *item, int id);
extern "C" void fn_827E2608(Item_827E1A18 *item, Reader_827E1A18 *reader);
extern "C" Shared_827E1A18 fn_827E2790(Item_827E1A18 *item);
extern "C" int fn_827D50B8(void *object);
extern "C" int fn_827D98C0(Resource_827E1A18 *resource);
extern "C" int fn_827D98C8(Resource_827E1A18 *resource);
extern "C" void fn_827D9908(Resource_827E1A18 *resource);
extern "C" void fn_827DE840(Stream_827E1A18 *stream, Reader_827E1A18 *reader);
extern "C" void fn_827DEA68(Reader_827E1A18 *reader, void *handle);
extern "C" void fn_827D7460(Owner_827E1A18 *owner, void *x, int index, Shared_827E1A18 *shared, void **handle,
                            int context, unsigned char flag);
extern "C" Shared_827E1A18 fn_827D6E18(Owner_827E1A18 *owner, int index);

static int ResourceId(Resource_827E1A18 *resource)
{
    return fn_827D98C0(resource);
}

extern "C" void fn_827E1A18(Request_827E1A18 *self, Owner_827E1A18 *owner)
{
    if (self->ready != 0) {
        void *handle = 0;
        fn_827D7460(owner, fn_827E2598(self->item), fn_827E25A8(self->item), &self->shared, &handle,
                    self->context, 0);
        if (handle != 0 && (int)self->shared.pointer != 0) {
            fn_827E25B0(self->item, ResourceId(self->shared.pointer));
            fn_827D9908(self->shared.pointer);
            self->opened++;
            self->stream = self->shared.pointer->Open(handle);
            if (self->position < 0)
                self->position = fn_827D98C8(self->shared.pointer);
            int tag = 0;
            HeapParams_827E1A18 params;
            fn_82811438(&params, &tag, 0x10);
            void *memory = lbl_83156AA0->Alloc(self->stream->ReaderSize(), &params, self->context);
            self->reader = self->stream->CreateReader(fn_827E2598(self->item), self->context, memory);
            fn_827E2608(self->item, self->reader);
            fn_827DE840(self->stream, self->reader);
            fn_827DEA68(self->reader, handle);
            self->stream->Start(self->position, self->context);
        } else {
            self->failed = 1;
            return;
        }
    } else {
        if (fn_827D50B8(fn_827E2790(self->item).pointer) == 0x3e4 ||
            fn_827D50B8(fn_827E2790(self->item).pointer) == 0x3e5) {
            int index = fn_827E25A8(self->item);
            if (index == -1)
                return;
            self->shared = fn_827D6E18(owner, index);
            Resource_827E1A18 *resource = self->shared.pointer;
            if ((int)resource == 0)
                return;
            void *request = resource->Request(fn_827E2598(self->item));
            self->stream = self->shared.pointer->OpenStream(request);
            if (self->stream != 0) {
                fn_827D9908(self->shared.pointer);
                self->opened++;
                int tag = 0;
                HeapParams_827E1A18 params;
                fn_82811438(&params, &tag, 0x10);
                void *memory = lbl_83156AA0->Alloc(self->stream->ReaderSize(), &params, self->context);
                self->reader = self->stream->CreateReader(fn_827E2598(self->item), self->context, memory);
                fn_827DEA68(self->reader, request);
                if (self->position < 0)
                    self->position = fn_827D98C8(self->shared.pointer);
                self->stream->Start(self->position, self->context);
            } else {
                self->shared.pointer->Fail(request);
                return;
            }
        } else {
            return;
        }
    }
}
