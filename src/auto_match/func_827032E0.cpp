extern "C" {
long _InterlockedExchangeAdd(volatile long *value, long amount);
void fn_8267BE38(void *data);
void *fn_8267B890(void *heap, unsigned int size, int flags);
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
    char padding[0x1c];
    char target[0x20];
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

struct Entry_827032E0 {
    char padding[0x1a8];
    int index;
};

struct Package_827032E0 {
    char padding[0x68];
    char entries[0x18];
    int id;
};

struct Name_827032E0 {
    void *vtable;
    unsigned int size;
    int refs;
};

struct NamePool_827032E0;

struct LoaderState_827032E0 {
    char padding[0x254];
    char namePool[1];
};

struct Object_827032E0 {
    char padding[0x14];
    void *heap;
    char padding18[0x50];
    void *fileSystem;
    char padding6c[0x9e4 - 0x6c];
    LoaderState_827032E0 *state;
};

extern "C" void fn_826944C8(Name_827032E0 *name);

class ASString_827032E0
{
  public:
    Name_827032E0 *node;

    __forceinline ASString_827032E0(Name_827032E0 *other) : node(other)
    {
        node->refs++;
    }

    __forceinline ~ASString_827032E0()
    {
        Name_827032E0 *p = node;
        if (--p->refs == 0) {
            fn_826944C8(p);
        }
    }
};

extern "C" {
Name_827032E0 *fn_82694700(NamePool_827032E0 *pool, const char *name);
Package_827032E0 *fn_826A98D8(void *env, const ASString_827032E0 &path, unsigned int flags);
Package_827032E0 *fn_826F5BA0(Object_827032E0 *self, const ASString_827032E0 &name);
Entry_827032E0 *fn_826BD928(void *table);
int fn_8269F500(Package_827032E0 *package);
unsigned int fn_8269A418(void *fileSystem);
int fn_826F5C10(const char *name, char **end, unsigned char caseSensitive);
void fn_82696BC8(char *target, void *callback);
void fn_826FFAD8(Object_827032E0 *self, FileRequest_826FC2F0 *request);
extern char lbl_82196582[1];
}

extern "C" void fn_827032E0(Object_827032E0 *self, const char *name, const char *path, void *env, int flags,
                            void *callback)
{
    FileRequest_826FC2F0 *request;
    Package_827032E0 *package;
    Entry_827032E0 *entry;
    int index = -1;

    package =
        env != 0
            ? fn_826A98D8(env,
                          ASString_827032E0(fn_82694700((NamePool_827032E0 *)self->state->namePool, name)), 0)
            : fn_826F5BA0(self,
                          ASString_827032E0(fn_82694700((NamePool_827032E0 *)self->state->namePool, name)));

    entry = package != 0 ? fn_826BD928(package->entries) : 0;
    if (entry != 0) {
        index = entry->index;
        package = index == -1 ? package : 0;
    }
    if (package != 0) {
        request = new (self->heap)
            PackageRequest_826FC388(package->id != 0 ? package->id : fn_8269F500(package), path, flags, 0, 0);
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
        request = new (self->heap) IndexRequest_826FC420(index, path, flags, 0, 0);
    }
    if (request != 0) {
        fn_82696BC8(request->target, callback);
        fn_826FFAD8(self, request);
    }
}
