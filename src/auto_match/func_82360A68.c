typedef struct Elem_82360A68 {
    int pad0;
    int pad4;
    unsigned int count;
} Elem_82360A68;

typedef struct Obj_82360A68 {
    Elem_82360A68 **arr;
    int pad4;
    int pad8;
    int padC;
    int idx;
} Obj_82360A68;

typedef struct Sub_82360A68 {
    char pad[0x2c0];
    char block[0x24];
    void *ptr2e4;
} Sub_82360A68;

typedef struct Item_82360A68 {
    char pad[0x118];
    Sub_82360A68 *sub;
} Item_82360A68;

typedef struct Owner_82360A68 {
    int pad0;
    int pad4;
    Obj_82360A68 ***list;
} Owner_82360A68;

extern Item_82360A68 *fn_822ABA88(Elem_82360A68 *e, unsigned int i);
extern void fn_8234B0C8(void *p, int a, float f);
extern void fn_827F5708(void *p, float f);
extern float lbl_821CA45C[];
extern float lbl_821CC160;

void fn_82360A68(Owner_82360A68 *param_1, int param_2, int param_3)
{
    Obj_82360A68 *obj;
    Elem_82360A68 *e;
    unsigned int i;
    Item_82360A68 *item;
    float s1;
    float s2;

    i = 0;
    obj = (*param_1->list)[param_2];
    e = obj->arr[obj->idx];
    if (e->count != 0) {
        s1 = lbl_821CC160;
        s2 = lbl_821CA45C[1];
        do {
            item = fn_822ABA88(e, i);
            if (item->sub->ptr2e4 != 0) {
                fn_827F5708(item->sub->ptr2e4, s2);
            }
            fn_8234B0C8(item->sub->block, param_3, s1);
            i++;
            e = obj->arr[obj->idx];
        } while (i < e->count);
    }
}
