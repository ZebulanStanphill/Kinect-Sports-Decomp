struct String_825BD070;

extern "C" void fn_8256D3A8(String_825BD070 *self, const char *text);
extern "C" void fn_8256D798(String_825BD070 *self, bool built, unsigned int newSize);

struct String_825BD070 {
    int words[13];

    __forceinline String_825BD070(const char *text)
    {
        fn_8256D3A8(this, text);
    }

    __forceinline ~String_825BD070()
    {
        fn_8256D798(this, true, 0);
    }
};

struct AllocTag_825BD070 {
    int words[6];
};

struct Heap_825BD070;

struct HeapVtbl_825BD070 {
    void *slots[3];
    void *(*Alloc)(Heap_825BD070 *self, unsigned int size, void *tag); /* 0x0c */
};

struct Heap_825BD070 {
    HeapVtbl_825BD070 *vt;
};

struct Handle_825BD070;

extern "C" {
extern Heap_825BD070 *lbl_83156AA0;
extern void *lbl_8326B7C8;
void *fn_82811400(AllocTag_825BD070 *tag, int kind);
void *fn_827D9FB0(void *mem, const String_825BD070 &name, const int &a, const int &b, const int &c,
                  const int &d, const int &e);
Handle_825BD070 *fn_827DC748(void *manager, void *object);
int fn_827DB6D0(void *manager, Handle_825BD070 *handle, int a, int b, void *c, void *d);
void *fn_827D9EA8(Handle_825BD070 *handle);
int fn_827DBA00(void *manager, Handle_825BD070 *handle, void *data, int a, int b, int c, int d, int e, int f,
                int g, void *h, void *i);
int fn_827DBD80(void *manager, Handle_825BD070 *handle, int a, int b, void *c, void *d);
void fn_82599418(void);
extern void *lbl_83265A24;
void fn_827D78D0(void *, void *, void *, int, int);
void fn_82230300(void *, bool, int);
int fn_827D96A0(void *);
void *XMemSet(void *, int, unsigned int);
int SetEvent(void *);
}

struct __declspec(align(16)) Path_825BD070 {
    union {
        char text[16];
        char *ptr;
    };

    unsigned int length, capacity;

    ~Path_825BD070()
    {
        fn_82230300(this, true, 0);
    }
};

struct Bundle_825BD070 {
    char pad00[0x10];
    int priority;
    char pad14[0x20];
    void *manager;
    char pad38[8];
    int closeRequest[2], readRequest[2], openRequest[2];
    Handle_825BD070 *handle;
    char pad5c[0x34];

    struct {
        int pad[3];
        int hash;
        char rest[0x138];
    } request;

    void *event;
    char pad1dc[0x1c];
    char name[0x1c];
    bool fromMemory;
};

extern "C" int fn_825BD070(Bundle_825BD070 *self)
{
    if (self->fromMemory)
        return 0x3e5;

    Path_825BD070 path;
    fn_827D78D0(&path, lbl_83265A24, self->name, -1, 0);
    AllocTag_825BD070 tag;
    void *mem = lbl_83156AA0->vt->Alloc(lbl_83156AA0, 0x68, fn_82811400(&tag, 4));
    void *object = mem ? fn_827D9FB0(mem, path.capacity >= 16 ? path.ptr : path.text, 0, 1, -1, 0, 0) : 0;
    self->handle = fn_827DC748(lbl_8326B7C8, object);
    XMemSet(&self->request, 0, sizeof(self->request));
    self->request.hash = fn_827D96A0(self->name);
    int status =
        fn_827DB6D0(self->manager, self->handle, self->priority, 0, &self->request, self->closeRequest);
    if (!status) {
        status = fn_827DBA00(self->manager, self->handle, fn_827D9EA8(self->handle), 0, 0, 0, 0, 0,
                             self->priority, 0, &self->request, self->readRequest);
        if (!status)
            status = fn_827DBD80(self->manager, self->handle, self->priority, 0, &self->request,
                                 self->openRequest);
    }
    fn_82599418();
    if (!status)
        return 0x3e5;
    else if (status != 0x3e5 && status != 0x3e4)
        SetEvent(self->event);
    return status;
}
