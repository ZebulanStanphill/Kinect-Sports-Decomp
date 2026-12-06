extern "C" {
extern char lbl_82154D80[];
extern char lbl_82154D88[];
extern char lbl_8215FDD0[];
void fn_82E4FE40(void *p);
void fn_82E569B0(void *map, int flag);
void fn_82E583E0(void *self);
void fn_82F3E1E0(void *list);
}

/* The two map types' vtables are identical and were folded into one by the linker. */
namespace BufferMap_82E5B118
{
extern "C" char lbl_82154D80[];
}

struct Entry_82E5B118 {
    char pad0[0x18];
    void *data;
};

template <class Value, int Kind> struct Map_82E5B118 {
    void *vt;
    void *storage;
    char pad08[0x68 - 0x8];
    unsigned int count; /* 0x68 */

    __forceinline ~Map_82E5B118()
    {
        vt = Kind == 0 ? lbl_82154D80 : BufferMap_82E5B118::lbl_82154D80;
        if (storage == 0) {
            fn_82E569B0(this, 0);
        }
    }
};

typedef Map_82E5B118<Entry_82E5B118 *, 0> EntryMap_82E5B118;
typedef Map_82E5B118<void **, 1> PointerMap_82E5B118;

extern "C" int fn_82E5AF48(EntryMap_82E5B118 *map, unsigned int index, Entry_82E5B118 **out);
extern "C" int fn_82E5AFB0(PointerMap_82E5B118 *map, unsigned int index, void ***out);

template <class T> static __forceinline T SelectValue(int ok, T value)
{
    return ok ? value : 0;
}

struct Releasable_82E5B118 {
    virtual void vf00();
    virtual void vf04();
    virtual void Release();
};

struct Base_82E5B118 {
    void *vt;

    __forceinline ~Base_82E5B118()
    {
        fn_82E583E0(this);
    }
};

struct Owner_82E5B118 : Base_82E5B118 {
    void *vt2;
    char pad08[0x88 - 0x8];
    Releasable_82E5B118 *resource; /* 0x88 */
    EntryMap_82E5B118 entries;     /* 0x8c */
    PointerMap_82E5B118 buffers;   /* 0xf8 */

    ~Owner_82E5B118();
};

Owner_82E5B118::~Owner_82E5B118()
{
    unsigned int i;
    vt = lbl_82154D88;
    vt2 = lbl_8215FDD0;
    if (resource != 0) {
        resource->Release();
        resource = 0;
    }
    for (i = 0; i < entries.count; i++) {
        Entry_82E5B118 *value;
        int found = fn_82E5AF48(&entries, i, &value);
        Entry_82E5B118 *entry = SelectValue(found, value);
        if (entry != 0) {
            if (entry->data != 0) {
                fn_82E4FE40(entry->data);
            }
            entry->data = 0;
            fn_82E4FE40(entry);
        }
    }
    for (i = 0; i < buffers.count; i++) {
        void **value;
        int found = fn_82E5AFB0(&buffers, i, &value);
        void **buffer = SelectValue(found, value);
        if (buffer != 0) {
            if (*buffer != 0) {
                fn_82E4FE40(*buffer);
            }
            *buffer = 0;
            fn_82E4FE40(buffer);
        }
    }
    fn_82F3E1E0(&vt2);
}
