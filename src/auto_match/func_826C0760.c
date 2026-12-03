typedef struct {
    int unk0;
    void *ptr;
} Obj_826C0760;

typedef struct {
    Obj_826C0760 *obj;
} Node_826C0760;

typedef struct {
    Node_826C0760 *node;
} It_826C0760;

extern void fn_82694D70(Obj_826C0760 *o);
extern void fn_826BF348(void *ret, void *a, It_826C0760 *it);

void *fn_826C0760(void *ret, void *a, Node_826C0760 *n)
{
    It_826C0760 it;
    it.node = n;
    if (n->obj->ptr == 0) {
        fn_82694D70(n->obj);
    }
    fn_826BF348(ret, a, &it);
    return ret;
}
