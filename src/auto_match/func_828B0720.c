typedef struct Iface_828B0720 Iface_828B0720;
typedef struct Record_828B0720 Record_828B0720;

typedef struct {
    void *slots0[5];
    Record_828B0720 *(*getRecord)(Iface_828B0720 *self);
} IfaceVtbl_828B0720;

struct Iface_828B0720 {
    IfaceVtbl_828B0720 *vt;
};

typedef struct {
    int header[2];
    void *slots[4];
    unsigned elemSize;
} Fields_828B0720;

struct Record_828B0720 {
    char pad0[0xc];
    Fields_828B0720 fields;
};

typedef struct {
    char pad0[0x18];
    unsigned handle;
    int pad1c;
    Iface_828B0720 *iface;
    int pad24;
    int owner;
} Obj_828B0720;

extern int fn_8240D928(void *key);
extern void fn_82243988(Fields_828B0720 *fields, int index, const void *value);
extern unsigned char fn_82897BA8(unsigned handle);
extern void fn_828A1318(int owner, Obj_828B0720 *obj);
extern int memcmp(const void *, const void *, unsigned);

static Record_828B0720 *GetRecord(Obj_828B0720 *obj)
{
    if (obj->iface != 0)
        return obj->iface->vt->getRecord(obj->iface);
    return 0;
}

static void *Fields_Get(Fields_828B0720 *f, int i)
{
    if (f->elemSize <= 4)
        return &f->slots[i];
    return f->slots[i];
}

void fn_828B0720(Obj_828B0720 *obj, const unsigned char *value, void *key)
{
    Record_828B0720 *rec;
    int index;
    if (GetRecord(obj) == 0)
        return;
    rec = GetRecord(obj);
    index = fn_8240D928(key);
    if (memcmp(value, Fields_Get(&rec->fields, index), 0x19) != 0) {
        fn_82243988(&rec->fields, index, value);
        if (fn_82897BA8(obj->handle) == 0)
            fn_828A1318(obj->owner, obj);
    }
}
