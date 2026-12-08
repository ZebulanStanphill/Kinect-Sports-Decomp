typedef struct Obj_826DD6F8 {
    int pad[5];
    unsigned int flags; /* 0x14 */
} Obj_826DD6F8;

typedef struct Elem_826DD6F8 {
    unsigned int key;
    int val;
    int pad;
} Elem_826DD6F8;

typedef struct List_826DD6F8 {
    Elem_826DD6F8 *data;
    unsigned int count;
} List_826DD6F8;

typedef struct Ref_826DD6F8 {
    void *p;
    void *owner;
} Ref_826DD6F8;

extern void *lbl_831E7E64;
extern void *fn_8267B890(void *heap, int size, int flags);
extern Obj_826DD6F8 *fn_8276DF08(void *mem, unsigned int key, int arg);
extern void *fn_82768968(void *mem, Obj_826DD6F8 *obj, void *owner);
extern void fn_82687270(void *p);
extern void fn_826DCEE0(char *self, int *val, Ref_826DD6F8 *ref, unsigned int key);
extern void fn_8267C4F0(Obj_826DD6F8 *obj);
extern void fn_826D93E8(void *list, int *val);
extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);

int fn_826DD6F8(char *self, List_826DD6F8 *list)
{
    unsigned int i;
    Elem_826DD6F8 *e;
    void *mem;
    Obj_826DD6F8 *obj;
    void *item;
    int v;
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
        v = e->val;
        fn_826DCEE0(self, &v, &ref, (e->key & ~3u) + 8);
        fn_8267C4F0(obj);
        if (ref.p != 0) {
            fn_82687270(ref.p);
        }
    }
    RtlEnterCriticalSection(self + 0x54);
    v = 0;
    fn_826D93E8(self + 0x48, &v);
    RtlLeaveCriticalSection(self + 0x54);
    return 1;
}
