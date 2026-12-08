typedef struct ObjVt_826C68B8 ObjVt_826C68B8;

typedef struct Obj_826C68B8 {
    ObjVt_826C68B8 *vt;
} Obj_826C68B8;

struct ObjVt_826C68B8 {
    void *slot[5];
    unsigned char (*f)(Obj_826C68B8 *self);
};

typedef struct Entry_826C68B8 {
    int pad0;
    int pad4;
    Obj_826C68B8 *obj;
    unsigned int key;
} Entry_826C68B8;

typedef struct List_826C68B8 {
    int pad0;
    int pad4;
    Entry_826C68B8 **items;
    unsigned int count;
} List_826C68B8;

typedef struct Mgr_826C68B8 {
    char pad[0x1b4];
    List_826C68B8 *list;
} Mgr_826C68B8;

unsigned char fn_826C68B8(Mgr_826C68B8 *m, unsigned int key)
{
    List_826C68B8 *l = m->list;
    unsigned int i;

    if (l != 0) {
        for (i = 0; i < l->count; i++) {
            if (l->items[i]->key == key) {
                int o = (int)l->items[i]->obj;
                return o != 0 && ((Obj_826C68B8 *)o)->vt->f((Obj_826C68B8 *)o) != 0;
            }
        }
    }
    return 0;
}
