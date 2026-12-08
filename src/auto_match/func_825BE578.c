typedef struct Text_825BE578 {
    union {
        char local[16];
        char *heap;
    } buffer;

    unsigned int length;
    unsigned int capacity;
    int allocator;
} Text_825BE578;

typedef struct Task_825BE578 {
    char pad0[0x10];
    unsigned int length;
    char pad14[0x20];
    void *file;
    char pad38[4];
    int firstResult;
    char pad40[4];
    int secondResult;
    char pad48[0xc];
    void *stream;
    char pad58[4];
    int request;
    char pad60[8];
    char operation[0x148];
    char pad1b0[4];
    void *event;
    char pad1b8[0x40];
    char path[4];
} Task_825BE578;

typedef struct Heap_825BE578 Heap_825BE578;

typedef struct HeapVtable_825BE578 {
    void (*unused[3])(void);
    void *(*allocate)(Heap_825BE578 *, int, void *);
} HeapVtable_825BE578;

struct Heap_825BE578 {
    const HeapVtable_825BE578 *vtable;
};

extern Heap_825BE578 *lbl_83156AA0;
extern void *lbl_83265A24;
extern int lbl_8326B7C8;
extern Text_825BE578 *fn_827D78D0(Text_825BE578 *, void *, char *, int, int);
extern void *fn_82811400(void *, int);
extern Text_825BE578 *fn_8256D3A8(Text_825BE578 *, const char *);
extern int *fn_827D9FB0(void *, Text_825BE578 *, int *, int *, int *, int *, int *);
extern void fn_8256D798(unsigned int *, char, int);
extern int *fn_827DC748(int, int *);
extern void XMemSet(void *, int, unsigned int);
extern int fn_827DB6D0(void *, void *, unsigned int, int, void *, int *);
extern int fn_827DBA00(void *, void *, int, int, int, int, int *, int, unsigned int, int, void *, int *);
extern void fn_82599418(void);
extern void fn_82230300(unsigned int *, char, int);
extern int SetEvent(void *);

int fn_825BE578(Task_825BE578 *self)
{
    int zero = 0;

    struct {
        int flags;
        int retries;
        int limit;
        int timeout;
        int option;
    } options;

    unsigned char constructed = 0;
    char allocator[0x20];
    Text_825BE578 name;
    Text_825BE578 nativeName;
    const HeapVtable_825BE578 *vtable;
    void *info;
    void *memory;
    int *stream;
    char *operation;
    int result;

    options.option = 0;
    fn_827D78D0(&name, lbl_83265A24, self->path, -1, options.option);
    vtable = lbl_83156AA0->vtable;
    info = fn_82811400(allocator, 4);
    memory = vtable->allocate(lbl_83156AA0, 0x68, info);
    if (memory != 0) {
        const char *path = name.buffer.heap;

        options.flags = 0;
        options.retries = 0;
        options.limit = -1;
        options.timeout = 1;
        options.option = 0;
        if (name.capacity < 16) {
            path = name.buffer.local;
        }
        constructed = 1;
        fn_8256D3A8(&nativeName, path);
        stream = fn_827D9FB0(memory, &nativeName, &options.option, &options.timeout, &options.limit,
                             &options.retries, &options.flags);
    } else {
        stream = 0;
    }
    if (constructed & 1) {
        fn_8256D798((unsigned int *)&nativeName, 1, 0);
    }
    self->stream = fn_827DC748(lbl_8326B7C8, stream);
    operation = self->operation;
    XMemSet(operation, 0, 0x148);
    result = fn_827DB6D0(self->file, self->stream, self->length, 0, operation, &self->firstResult);
    if (result == 0) {
        result = fn_827DBA00(self->file, self->stream, 0, 0, 0x20, 0, &self->request, 0, self->length, zero,
                             operation, &self->secondResult);
    }
    fn_82599418();
    if (result == 0) {
        result = 997;
    } else if (result != 996 && result != 997) {
        SetEvent(self->event);
    }
    fn_82230300((unsigned int *)&name, 1, 0);
    return result;
}
