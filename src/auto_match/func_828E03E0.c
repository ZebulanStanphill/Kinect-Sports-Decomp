typedef struct Iface_828E03E0 Iface_828E03E0;
typedef struct Record_828E03E0 Record_828E03E0;

typedef struct {
    void *slots0[5];
    Record_828E03E0 *(*getRecord)(Iface_828E03E0 *self);
} IfaceVtbl_828E03E0;

struct Iface_828E03E0 {
    IfaceVtbl_828E03E0 *vt;
};

typedef struct {
    int header[2];
    void *slots[4];
    unsigned elemSize;
} Fields_828E03E0;

struct Record_828E03E0 {
    char pad0[0xc];
    Fields_828E03E0 fields;
};

typedef struct {
    char pad0[0x18];
    unsigned handle;
    int pad1c;
    Iface_828E03E0 *iface;
    int pad24;
    int owner;
} Obj_828E03E0;

extern int fn_8240D928(void *key);
extern void fn_82243988(Fields_828E03E0 *fields, int index, const void *value);
extern unsigned char fn_82897BA8(unsigned handle);
extern void fn_828A1318(int owner, Obj_828E03E0 *obj);
extern int memcmp(const void *, const void *, unsigned);

static Record_828E03E0 *GetRecord(Obj_828E03E0 *obj)
{
    if (obj->iface != 0)
        return obj->iface->vt->getRecord(obj->iface);
    return 0;
}

static void *Fields_Get(Fields_828E03E0 *f, int i)
{
    if (f->elemSize <= 4)
        return &f->slots[i];
    return f->slots[i];
}

void fn_828E03E0(Obj_828E03E0 *obj, const unsigned char *value, void *key)
{
    Record_828E03E0 *rec;
    int index;
    if (GetRecord(obj) == 0)
        return;
    rec = GetRecord(obj);
    index = fn_8240D928(key);
    if (memcmp(value, Fields_Get(&rec->fields, index), 0x41) != 0) {
        fn_82243988(&rec->fields, index, value);
        if (fn_82897BA8(obj->handle) == 0)
            fn_828A1318(obj->owner, obj);
    }
}
