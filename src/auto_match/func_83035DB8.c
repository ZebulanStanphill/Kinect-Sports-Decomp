typedef struct Obj_83035DB8 Obj_83035DB8;
typedef struct ObjVtbl_83035DB8 {
    void *slots[20];
    void (*Release)(Obj_83035DB8 *self);
} ObjVtbl_83035DB8;
struct Obj_83035DB8 {
    ObjVtbl_83035DB8 *vt;
};

typedef struct Value_83035DB8 {
    unsigned int key;
    Obj_83035DB8 *obj;
    int data[3];
} Value_83035DB8;

typedef struct Entry_83035DB8 {
    unsigned int key;
    Value_83035DB8 value;
} Entry_83035DB8;

typedef struct EntryVec_83035DB8 {
    Entry_83035DB8 *begin;
    Entry_83035DB8 *end;
} EntryVec_83035DB8;

typedef struct Owner_83035DB8 {
    char pad[0x10];
    EntryVec_83035DB8 entries;
} Owner_83035DB8;

extern Value_83035DB8 *fn_83036218(EntryVec_83035DB8 *entries, unsigned int key);
extern int fn_83035960(Value_83035DB8 *value, Owner_83035DB8 *owner);
extern void fn_830362B8(EntryVec_83035DB8 *entries, unsigned int key);
extern int fn_830195D8(int *data, int a, unsigned int b, int c);
extern void fn_83007E90(int *data);

static __forceinline Entry_83035DB8 *FindKey(Entry_83035DB8 *first, Entry_83035DB8 *last, unsigned int key)
{
    for (; first != last; first++) {
        if (first->key == key) {
            break;
        }
    }
    return first;
}

int fn_83035DB8(Owner_83035DB8 *self, unsigned int key, int a, unsigned int b)
{
    EntryVec_83035DB8 *entries = &self->entries;
    Entry_83035DB8 *e;
    Value_83035DB8 *v;
    int result;

    e = FindKey(entries->begin, entries->end, key);
    if (e != self->entries.end) {
        v = &e->value;
        result = 1;
    } else {
        v = fn_83036218(entries, key);
        if (v != 0) {
            v->key = key;
            result = fn_83035960(v, self);
            if (result != 1) {
                fn_830362B8(entries, key);
                return result;
            }
        } else {
            return 0x34;
        }
    }
    if (b != 0) {
        result = fn_830195D8(v->data, a, b, 1);
    } else {
        fn_83007E90(v->data);
    }
    if (v->obj != 0) {
        v->obj->vt->Release(v->obj);
    }
    return result;
}
