struct Obj_826DD6F8 {
    int pad[5];
    unsigned int flags; /* 0x14 */
};

struct ResourceId_826DD6F8 {
    unsigned int id;

    ResourceId_826DD6F8() : id(0)
    {
    }

    ResourceId_826DD6F8(unsigned int v) : id(v)
    {
    }

    ResourceId_826DD6F8(const ResourceId_826DD6F8 &src) : id(src.id)
    {
    }
};

struct ResourcePtr_826DD6F8 {
    void *p;

    ResourcePtr_826DD6F8(const ResourcePtr_826DD6F8 &src) : p(src.p)
    {
    }

    ResourcePtr_826DD6F8() : p(0)
    {
    }
};

struct Elem_826DD6F8 {
    unsigned int key;
    ResourceId_826DD6F8 val;
    int pad;
};

struct List_826DD6F8 {
    Elem_826DD6F8 *data;
    unsigned int count;
};

struct Ref_826DD6F8 {
    void *p;
    void *owner;
};

extern "C" {
extern void *lbl_831E7E64;
void *fn_8267B890(void *heap, int size, int flags);
Obj_826DD6F8 *fn_8276DF08(void *mem, unsigned int key, int arg);
void *fn_82768968(void *mem, Obj_826DD6F8 *obj, void *owner);
void fn_82687270(void *p);
int fn_826DCEE0(char *self, ResourceId_826DD6F8 val, Ref_826DD6F8 *ref, unsigned int key);
void fn_8267C4F0(Obj_826DD6F8 *obj);
void fn_826D93E8(void *list, ResourcePtr_826DD6F8 value);
void RtlEnterCriticalSection(void *cs);
void RtlLeaveCriticalSection(void *cs);

int fn_826DD6F8(char *self, List_826DD6F8 *list)
{
    unsigned int i;
    Elem_826DD6F8 *e;
    void *mem;
    Obj_826DD6F8 *obj;
    void *item;
    Ref_826DD6F8 ref;

    for (i = 0; i < list->count; i++) {
        ref.owner = self + 0x18;
        ref.p = 0;
        e = &list->data[i];
        mem = fn_8267B890(lbl_831E7E64, 0x40, 0);
        if (mem != 0) {
            obj = fn_8276DF08(mem, (e->key & ~3u) + 8, 0);
        } else {
            obj = 0;
        }
        obj->flags |= 0x40;
        mem = fn_8267B890(lbl_831E7E64, 0x2c, 0);
        if (mem != 0) {
            item = fn_82768968(mem, obj, self + 0x18);
        } else {
            item = 0;
        }
        if (ref.p != 0) {
            fn_82687270(ref.p);
        }
        ref.p = item;
        fn_826DCEE0(self, e->val, &ref, (e->key & ~3u) + 8);
        fn_8267C4F0(obj);
        if (ref.p != 0) {
            fn_82687270(ref.p);
        }
    }
    RtlEnterCriticalSection(self + 0x54);
    fn_826D93E8(self + 0x48, ResourcePtr_826DD6F8());
    RtlLeaveCriticalSection(self + 0x54);
    return 1;
}
}
