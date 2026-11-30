typedef struct String_826FC4C0 {
    unsigned int tagged;
} String_826FC4C0;

typedef struct Header_826FC4C0 {
    char pad00[0x14];
    unsigned int flags;
    char pad18[4];
    struct Header_826FC4C0 *parent;
} Header_826FC4C0;

typedef struct Input_826FC4C0 {
    char pad00[8];
    struct Operations_826FC4C0 *ops;
    char pad0c[0x60];
    Header_826FC4C0 *header;
} Input_826FC4C0;

typedef struct Operations_826FC4C0 {
    void *(*get)(void *object);
} Operations_826FC4C0;

typedef struct Object_826FC4C0 {
    const void *vtable;
    int references;
    unsigned int type;
    int state;
    void *resource;
    unsigned int flags;
    String_826FC4C0 name;
    String_826FC4C0 path;
    String_826FC4C0 resolved;
    int first;
    int count;
} Object_826FC4C0;

extern char lbl_8200DD64[];
extern void *lbl_831E7E64;
extern String_826FC4C0 *fn_8268B330(String_826FC4C0 *);
extern String_826FC4C0 *fn_8268C750(String_826FC4C0 *, String_826FC4C0 *);
extern void fn_8268BA10(String_826FC4C0 *, const String_826FC4C0 *);
extern int fn_826F7480(Input_826FC4C0 *, void *);
extern String_826FC4C0 *fn_826F6CC0(String_826FC4C0 *, String_826FC4C0 *);
extern void *fn_8267B890(void *, int, int);
extern void *fn_826F5070(void *, unsigned int, void *, unsigned int);
extern void fn_8267C4F0(void *);
extern void fn_8267BE38(unsigned int);
extern long _InterlockedExchangeAdd(volatile long *, long);

Object_826FC4C0 *fn_826FC4C0(Object_826FC4C0 *self, Input_826FC4C0 *input, String_826FC4C0 *path,
                             unsigned char resolve, unsigned char special)
{
    void *resource;
    void *storage;
    unsigned int flags;
    {
        int *pReferences = &self->references;
        *pReferences = 1;
    }
    self->type = 0x20001;
    self->state = 0;
    self->resource = 0;
    self->vtable = lbl_8200DD64;
    fn_8268B330(&self->name);
    fn_8268C750(&self->path, path);
    fn_8268B330(&self->resolved);
    self->first = 0;
    self->count = 0;
    storage = fn_8267B890(lbl_831E7E64, 0x54, 0);
    if (storage != 0) {
        unsigned int attributes = input->header->flags;
        resource = fn_826F5070(storage, attributes, input->ops->get(&input->ops), 0);
    } else {
        resource = 0;
    }
    if (self->resource != 0)
        fn_8267C4F0(self->resource);
    self->resource = resource;
    flags = (input->header->parent->flags & ~3u) | 0x10000;
    self->flags = flags;
    if (special)
        self->flags = flags | 0x200000;
    fn_826F7480(input, &self->name);
    if (resolve) {
        String_826FC4C0 temporary;
        unsigned int handle;
        fn_8268BA10(&self->resolved, fn_826F6CC0(&temporary, &self->path));
        handle = temporary.tagged & ~3u;
        if (_InterlockedExchangeAdd((long *)(handle + 4), -1) - 1 == 0)
            fn_8267BE38(handle);
    }
    return self;
}
