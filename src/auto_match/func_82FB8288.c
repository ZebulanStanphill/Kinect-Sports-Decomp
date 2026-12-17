typedef struct Obj_82FB8288 Obj_82FB8288;

typedef struct Key_82FB8288 {
    int pad[4];
    int *begin; /* 0x10 */
    int *end;   /* 0x14 */
} Key_82FB8288;

typedef struct ObjVtbl_82FB8288 {
    void (*f0)(Obj_82FB8288 *self);
    void (*release)(Obj_82FB8288 *self);
    void (*f8)(Obj_82FB8288 *self);
    Obj_82FB8288 *(*create)(Obj_82FB8288 *self, unsigned short count);
} ObjVtbl_82FB8288;

struct Obj_82FB8288 {
    ObjVtbl_82FB8288 *vt;
};

typedef struct Entry_82FB8288 {
    Key_82FB8288 *key;
    Obj_82FB8288 *value;
} Entry_82FB8288;

typedef struct Vec_82FB8288 {
    Entry_82FB8288 *begin;
    Entry_82FB8288 *end;
} Vec_82FB8288;

typedef struct Owner_82FB8288 {
    int pad[7];
    Vec_82FB8288 entries; /* 0x1c */
} Owner_82FB8288;

extern unsigned int fn_83013B98(Vec_82FB8288 *vec, Key_82FB8288 *key, Obj_82FB8288 *value);

static __forceinline int find_82FB8288(Vec_82FB8288 *v, Key_82FB8288 *key)
{
    Entry_82FB8288 *e;
    unsigned char found;
    for (e = v->begin; e != v->end; e++) {
        if (e->key == key)
            break;
    }
    found = e != v->end;
    return found ? (int)&e->value : 0;
}

static __forceinline unsigned int KeySize(Key_82FB8288 *key)
{
    return key->end - key->begin;
}

void fn_82FB8288(Owner_82FB8288 *self, Key_82FB8288 *key, Obj_82FB8288 *factory)
{
    Obj_82FB8288 *obj;

    if (find_82FB8288(&self->entries, key) == 0) {
        obj = factory->vt->create(factory, (unsigned short)KeySize(key));
        if (obj != 0) {
            if (fn_83013B98(&self->entries, key, obj) == 0) {
                obj->vt->release(obj);
            }
        }
    }
}
