typedef struct Iface_826DAF58 Iface_826DAF58;
typedef struct IfaceVtbl_826DAF58 {
    void *slots[3];
    void *(*find)(Iface_826DAF58 *self, int key);
} IfaceVtbl_826DAF58;
struct Iface_826DAF58 { IfaceVtbl_826DAF58 *vt; };

typedef struct Parent_826DAF58 {
    int pad0[2];
    Iface_826DAF58 iface;
} Parent_826DAF58;

typedef struct Cache_826DAF58 {
    int pad0[3];
    int parent;
    char map[4];
    char cs[0x1c];
} Cache_826DAF58;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void **fn_826DAE80(void *map, int *key);
extern void fn_8267C4C8(void *obj);

void *fn_826DAF58(Cache_826DAF58 *self, int key)
{
    void **entry;
    Parent_826DAF58 *parent;
    int id = key;

    RtlEnterCriticalSection(self->cs);
    entry = fn_826DAE80(self->map, &key);
    if (entry != 0) {
        void *obj;
        fn_8267C4C8(*entry);
        obj = *entry;
        RtlLeaveCriticalSection(self->cs);
        return obj;
    }
    RtlLeaveCriticalSection(self->cs);
    if (self->parent != 0) {
        parent = (Parent_826DAF58 *)self->parent;
        return parent->iface.vt->find(&parent->iface, id);
    }
    return 0;
}
