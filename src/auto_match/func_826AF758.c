typedef struct {
    int unk0;
    void *ptr;
} Obj_826AF758;

typedef struct {
    Obj_826AF758 *obj;
} Node_826AF758;

typedef struct {
    Node_826AF758 *node;
} It_826AF758;

extern void fn_82694D70(Obj_826AF758 *o);
extern void fn_826BF258(void *ret, void *a, It_826AF758 *it);

void *fn_826AF758(void *ret, void *a, Node_826AF758 *n)
{
    It_826AF758 it;
    it.node = n;
    if (n->obj->ptr == 0) {
        fn_82694D70(n->obj);
    }
    fn_826BF258(ret, a, &it);
    return ret;
}
