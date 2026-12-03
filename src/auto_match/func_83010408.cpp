struct Obj_83010408;

typedef struct VT_83010408 {
    void *s[10];
    void (*f28)(struct Obj_83010408 *, void *);
} VT_83010408;

typedef struct Obj_83010408 {
    VT_83010408 *vt;
    int pad[4];
    unsigned type;
} Obj_83010408;

typedef struct Item_83010408 {
    int pad0[2];
    Obj_83010408 *obj;
    char pad1[0x28 - 0xc];
    int f28;
} Item_83010408;

typedef struct Node_83010408 {
    struct Node_83010408 *next;
    int pad;
    Item_83010408 *item;
} Node_83010408;

typedef struct Iter_83010408 {
    Node_83010408 *cur;
    Node_83010408 *prev;
} Iter_83010408;

typedef struct Mgr_83010408 {
    char pad[0x50];
    Node_83010408 *head1;
    char pad1[0x70 - 0x54];
    Node_83010408 *head2;
} Mgr_83010408;

extern "C" {
unsigned char fn_83032FE8(Obj_83010408 *);
void fn_82FF5198(int, int);
Iter_83010408 *fn_83013400(Iter_83010408 *, Mgr_83010408 *, Item_83010408 *, Node_83010408 **, Iter_83010408);
extern int lbl_83264304;
}

extern "C" void fn_83010408(Mgr_83010408 *m, unsigned int key)
{
    __declspec(align(8)) Iter_83010408 it;
    __declspec(align(8)) Iter_83010408 result;
    unsigned int first1[20];
    unsigned int first2[20];
    unsigned int later1[20];
    unsigned int later2[20];
    bool first = true;
    Node_83010408 **head;
    Node_83010408 *p;
    Item_83010408 *item;

    head = &m->head1;
    it.prev = 0;
    it.cur = *head;
    p = it.cur;
    while (p != 0) {
        item = p->item;
        if ((unsigned int)item->f28 == key) {
            if (first) {
                first1[0] = 0;
                int type = (int)(item->obj->type >> 8);
                if (type == 0x4011 || (type == 0x5011 && fn_83032FE8(item->obj) != 0))
                    item->obj->vt->f28(item->obj, first1);
                fn_82FF5198(lbl_83264304, item->f28);
                first = false;
            } else {
                later1[0] = 0;
                switch ((int)(item->obj->type >> 8)) {
                case 0x5011:
                    fn_83032FE8(item->obj);
                case 0x4011:
                    item->obj->vt->f28(item->obj, later1);
                    break;
                }
                fn_82FF5198(lbl_83264304, item->f28);
            }
            it = *fn_83013400(&result, m, item, head, it);
            p = it.cur;
        } else {
            it.prev = p;
            p = p->next;
            it.cur = p;
        }
    }

    head = &m->head2;
    it.prev = 0;
    it.cur = *head;
    p = it.cur;
    while (p != 0) {
        item = p->item;
        if ((unsigned int)item->f28 == key) {
            if (first) {
                first2[0] = 0;
                int type = (int)(item->obj->type >> 8);
                if (type == 0x4011 || (type == 0x5011 && fn_83032FE8(item->obj) != 0))
                    item->obj->vt->f28(item->obj, first2);
                fn_82FF5198(lbl_83264304, item->f28);
                first = false;
            } else {
                later2[0] = 0;
                switch ((int)(item->obj->type >> 8)) {
                case 0x5011:
                    fn_83032FE8(item->obj);
                case 0x4011:
                    item->obj->vt->f28(item->obj, later2);
                    break;
                }
                fn_82FF5198(lbl_83264304, item->f28);
            }
            it = *fn_83013400(&result, m, item, head, it);
            p = it.cur;
        } else {
            it.prev = p;
            p = p->next;
            it.cur = p;
        }
    }
}
