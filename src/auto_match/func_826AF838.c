typedef struct {
    int unk0;
    void *ptr;
} Obj_826AF838;

typedef struct {
    Obj_826AF838 *obj;
} Node_826AF838;

typedef struct {
    Node_826AF838 *node;
} It_826AF838;

extern void fn_82694D70(Obj_826AF838 *o);
extern void fn_826AB378(void *ret, void *a, It_826AF838 *it);

void *fn_826AF838(void *ret, void *a, Node_826AF838 *n)
{
    It_826AF838 it;
    it.node = n;
    if (n->obj->ptr == 0) {
        fn_82694D70(n->obj);
    }
    fn_826AB378(ret, a, &it);
    return ret;
}
