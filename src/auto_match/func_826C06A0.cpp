typedef struct {
    int unk0;
    void *ptr;
} Obj_826C06A0;

typedef struct {
    Obj_826C06A0 *obj;
} Node_826C06A0;

typedef struct {
    Node_826C06A0 *node;
} It_826C06A0;

extern "C" void fn_82694D70(Obj_826C06A0 *o);
extern "C" unsigned char fn_826BFFB0(void *members, const It_826C06A0 *it, unsigned char *out);

extern "C" unsigned char fn_826C06A0(void *members, Node_826C06A0 *name, unsigned char *out)
{
    It_826C06A0 it;
    it.node = name;
    Obj_826C06A0 *object = name->obj;
    if (object->ptr == 0) {
        fn_82694D70(object);
    }
    return fn_826BFFB0(members, &it, out);
}
