typedef struct String_8260CC20 {
    union {
        char buf[16];
        char *ptr;
    } bx;
    unsigned int size;
    unsigned int res;
} String_8260CC20;

typedef struct Name_8260CC20 {
    unsigned char data[0x40];
} Name_8260CC20;

typedef struct Allocator_8260CC20 Allocator_8260CC20;

typedef struct AllocatorVtbl_8260CC20 {
    void *slots[3];
    void *(*alloc)(Allocator_8260CC20 *self, unsigned int size, void *tag);
} AllocatorVtbl_8260CC20;

struct Allocator_8260CC20 {
    AllocatorVtbl_8260CC20 *vtbl;
};

typedef struct Entry_8260CC20 {
    unsigned int key[3];
    void *value;
} Entry_8260CC20;

typedef struct Self_8260CC20 {
    unsigned char pad0[0x40];
    void *owner;
    int group;
    unsigned char pad48[0xf8];
    unsigned char map[4];
    Entry_8260CC20 *end;
} Self_8260CC20;

extern Allocator_8260CC20 *lbl_83156AA0;

extern void fn_82230300(String_8260CC20 *s, int built, unsigned int newSize);
extern void fn_82230360(String_8260CC20 *s, const char *text, unsigned int length);
extern void fn_8256D3A8(Name_8260CC20 *name, const char *text);
extern void fn_8256D798(Name_8260CC20 *name, int built, unsigned int newSize);
extern void fn_8257EB18(void);
extern void fn_8259BB38(Entry_8260CC20 **out, void *map, unsigned int *key);
extern int fn_82665110(const char *name, int flags, char *path, unsigned int size);
extern int fn_827D9698(void *key);
extern unsigned int fn_827D96A0(void *key);
extern void *fn_827D9FB0(void *mem, Name_8260CC20 *name, int *group, int *a, int *b, int *c, int *d);
extern void *fn_827DC748(void *owner, void *object);
extern int fn_82A1F470(void);
extern int fn_82F64068(char *buffer, unsigned int size, unsigned int count, const char *format, ...);
extern void *fn_82811400(void *out, int n);


unsigned int strlen(const char *);
void *fn_8260CC20(Self_8260CC20 *self, void *key)
{
    unsigned int temps = 0;
    int args[5];
    int type;
    void *mem;
    void *object;
    String_8260CC20 path;
    char hex[16];
    unsigned char tag[0x20];
    Name_8260CC20 name2;
    Name_8260CC20 name1;
    char buffer[0x104];

    args[0] = 0;
    type = fn_827D9698(key);
    if (type == 0x11 || type == 0x6a || type == 0xb) {
        unsigned int value;
        int hr;

        fn_82230300(&path, 0, 0);
        value = fn_827D96A0(key);
        fn_8257EB18();
        fn_82F64068(hex, 16, 15, "%08x", value);
        if (fn_82665110(hex, 0, buffer, 0x104) < 0) {
            hr = fn_82A1F470();
        } else {
            fn_82230360(&path, buffer, strlen(buffer));
            hr = 0;
        }
        if (hr == 0) {
            void *result;
            mem = lbl_83156AA0->vtbl->alloc(lbl_83156AA0, 0x68, fn_82811400(tag, 4));
            if (mem != 0) {
                args[3] = 0;
                args[4] = 0;
                args[2] = -1;
                args[0] = self->group;
                args[1] = 1;
                fn_8256D3A8(&name1, path.res >= 0x10 ? path.bx.ptr : path.bx.buf);
                temps |= 1;
                object = fn_827D9FB0(mem, &name1, &args[0], &args[1], &args[2], &args[4], &args[3]);
            } else {
                object = 0;
            }
            if (temps & 1) {
                fn_8256D798(&name1, 1, 0);
            }
            result = fn_827DC748(self->owner, object);
            fn_82230300(&path, 1, 0);
            return result;
        }
        fn_82230300(&path, 1, 0);
    }
    {
        Entry_8260CC20 *entry;
        args[0] = fn_827D96A0(key);
        fn_8259BB38(&entry, self->map, (unsigned int *)&args[0]);
        if (entry == self->end) {
            return 0;
        }
        mem = lbl_83156AA0->vtbl->alloc(lbl_83156AA0, 0x68, fn_82811400(tag, 4));
        if (mem != 0) {
            args[0] = 0;
            args[1] = 0;
            args[2] = -1;
            args[4] = 1;
            args[3] = self->group;
            fn_8256D3A8(&name2, entry->value);
            temps |= 2;
            object = fn_827D9FB0(mem, &name2, &args[3], &args[4], &args[2], &args[1], &args[0]);
        } else {
            object = 0;
        }
        if (temps & 2) {
            fn_8256D798(&name2, 1, 0);
        }
        return fn_827DC748(self->owner, object);
    }
}
