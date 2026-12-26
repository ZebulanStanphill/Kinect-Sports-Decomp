struct Object_8267E160;

typedef struct ObjectVtable_8267E160 {
    void *slot0;
    void *slot1;
    unsigned char (*prepare)(struct Object_8267E160 *);
    void (*commit)(struct Object_8267E160 *);
    void (*rollback)(struct Object_8267E160 *);
} ObjectVtable_8267E160;

typedef struct Object_8267E160 {
    ObjectVtable_8267E160 *vt;
} Object_8267E160;

int fn_8267E160(Object_8267E160 **objects, unsigned int count)
{
    unsigned int i;

    for (i = 0; i < count; i++) {
        if (!objects[i]->vt->prepare(objects[i])) {
            break;
        }
    }
    if (i == count) {
        for (i = 0; i < count; i++) {
            objects[i]->vt->commit(objects[i]);
        }
        return 1;
    } else {
        while (i != 0) {
            i--;
            objects[i]->vt->rollback(objects[i]);
        }
        return 0;
    }
}
