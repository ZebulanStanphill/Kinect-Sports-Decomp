extern "C" {
long _InterlockedExchangeAdd(volatile long *value, long amount);
void fn_8267BE38(void *data);
void *fn_8267B890(void *heap, unsigned int size, int flags);
void fn_8267C4F0(void *object);
void fn_826FF580(void *self, void *request);
}

struct StringData_8268C510 {
    unsigned int size;
    long refs;
};

struct String_8268C510 {
    unsigned int tagged;
    String_8268C510(const char *text);

    ~String_8268C510()
    {
        StringData_8268C510 *data = (StringData_8268C510 *)(tagged & ~3u);
        if (_InterlockedExchangeAdd(&data->refs, -1) - 1 == 0) {
            fn_8267BE38(data);
        }
    }
};

struct FileRequest_826FC2F0 {
    FileRequest_826FC2F0 *next;
    char padding[0x3c];
    unsigned int id;
    char padding2[0x3c];

    static void *operator new(unsigned int size, void *heap)
    {
        return fn_8267B890(heap, size, 0);
    }
};

struct PackageRequest_826FC388 : FileRequest_826FC2F0 {
    PackageRequest_826FC388(int package, const String_8268C510 &path, int flags, unsigned char enabled,
                            int mode);
};

struct IndexRequest_826FC420 : FileRequest_826FC2F0 {
    IndexRequest_826FC420(int index, const String_8268C510 &path, int flags, unsigned char enabled, int mode);
};

struct Entry_826FFD88 {
    char padding[0x1a8];
    int index;
};

struct Package_826FFD88 {
    char padding[0x68];
    char entries[0x18];
    int id;
};

struct Interface_826FFD88 {
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void *allocate(int size);
};

struct Name_826FF828 {
    void *vtable;
    unsigned int size;
    int refs;
};

struct NamePool_826FF828;

struct LoaderState_826FF828 {
    char padding[0x254];
    char namePool[1];
};

struct Object_826FF828 {
    char padding[8];
    Interface_826FFD88 allocator;
    char padding2[8];
    void *heap;
    char padding18[0x50];
    void *fileSystem;
    char padding6c[0x9e4 - 0x6c];
    LoaderState_826FF828 *state;
    char padding9e8[0xb20 - 0x9e8];
    FileRequest_826FC2F0 *head;
    unsigned int nextId;
};

extern "C" {
Name_826FF828 *fn_82694700(NamePool_826FF828 *pool, const char *name);
void fn_826944C8(Name_826FF828 *name);
Package_826FFD88 *fn_826F5BA0(Object_826FF828 *self, Name_826FF828 **name);
Entry_826FFD88 *fn_826BD928(void *table);
int fn_8269F500(Package_826FFD88 *package);
unsigned int fn_8269A418(void *fileSystem);
int fn_826F5C10(const char *name, char **end, unsigned char caseSensitive);
extern char lbl_82196582[1];
}

static __forceinline void ReleaseName(Name_826FF828 *name)
{
    if (--name->refs == 0) {
        fn_826944C8(name);
    }
}

extern "C" void fn_826FF828(Object_826FF828 *self, const char *name, const char *path, int flags)
{
    FileRequest_826FC2F0 *request;
    Name_826FF828 *interned;
    Package_826FFD88 *package;
    Entry_826FFD88 *entry;
    int index = -1;

    interned = fn_82694700((NamePool_826FF828 *)self->state->namePool, name);
    ++interned->refs;
    package = fn_826F5BA0(self, &interned);
    ReleaseName(interned);

    entry = package != 0 ? fn_826BD928(package->entries) : 0;
    if (entry != 0) {
        index = entry->index;
        package = index == -1 ? package : 0;
    }
    if (package != 0) {
        request = new (self->heap)
            PackageRequest_826FC388(package->id != 0 ? package->id : fn_8269F500(package), path, flags, 1, 0);
    } else {
        if (index == -1) {
            char *end = lbl_82196582;
            index = fn_826F5C10(name, &end, fn_8269A418(self->fileSystem) > 6);
            if (*end != '\0') {
                index = -1;
            }
            if (index == -1) {
                return;
            }
        }
        request = new (self->heap) IndexRequest_826FC420(index, path, flags, 1, 0);
    }
    if (request != 0) {
        void *allocation = self->allocator.allocate(0x17);
        if (allocation != 0) {
            fn_8267C4F0(allocation);
            fn_826FF580(self, request);
        } else {
            request->id = ++self->nextId;
            FileRequest_826FC2F0 *last = self->head;
            if (last == 0) {
                self->head = request;
            } else {
                while (last->next != 0) {
                    last = last->next;
                }
                last->next = request;
            }
        }
    }
}
