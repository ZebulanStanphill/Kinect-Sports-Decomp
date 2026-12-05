typedef struct Obj_8269F060 {
    int unk0;
    void *ptr;
} Obj_8269F060;

typedef struct Node_8269F060 {
    Obj_8269F060 *obj;
} Node_8269F060;

typedef struct It_8269F060 {
    Node_8269F060 *node;
} It_8269F060;

typedef struct Entry_8269F060 {
    int unk0;
    unsigned char value;
} Entry_8269F060;

extern void fn_82694D70(Obj_8269F060 *o);
extern Entry_8269F060 *fn_8269DB10(void *self, It_8269F060 *it);

int fn_8269F060(void *self, Node_8269F060 *n, unsigned char *out)
{
    It_8269F060 it;
    Entry_8269F060 *e;

    it.node = n;
    if (n->obj->ptr == 0) {
        fn_82694D70(n->obj);
    }
    e = fn_8269DB10(self, &it);
    if (e != 0) {
        if (out != 0) {
            *out = e->value;
        }
        return 1;
    }
    return 0;
}
