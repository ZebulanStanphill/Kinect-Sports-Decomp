typedef struct Item_8289F0B8 Item_8289F0B8;

typedef struct {
    void *f0, *f4;
    void *(*get)(Item_8289F0B8 *self);
} ItemVtbl_8289F0B8;

struct Item_8289F0B8 {
    ItemVtbl_8289F0B8 *vt;
};

typedef struct Node_8289F0B8 {
    struct Node_8289F0B8 *next;
    int pad4[3];
    Item_8289F0B8 *item; /* 0x10 */
} Node_8289F0B8;

typedef struct Obj_8289F0B8 {
    char pad0[0x220];
    Node_8289F0B8 *list; /* 0x220 */
} Obj_8289F0B8;

extern void fn_82381BC0(Node_8289F0B8 **it);
extern int fn_82A4AAA8(void *p);
extern unsigned char fn_828ACCE8(Obj_8289F0B8 *self);

int fn_8289F0B8(Obj_8289F0B8 *self)
{
    int count = 0;
    Node_8289F0B8 *it;
    Item_8289F0B8 *item;

    Node_8289F0B8 *head = self->list;
    it = head->next;
    while (it != head) {
        item = it->item;
        if (item->vt->get(item) != 0) {
            if (fn_82A4AAA8(item->vt->get(item)) == 1) {
                count++;
            }
        } else if (fn_828ACCE8(self) != 0) {
            count++;
        }
        fn_82381BC0(&it);
        head = self->list;
    }
    return count;
}
