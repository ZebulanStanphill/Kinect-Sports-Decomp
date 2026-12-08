typedef struct Item_82599958 {
    char pad0[0x254];
    int state;
} Item_82599958;

typedef struct List_82599958 {
    int count;
    Item_82599958 **data;
} List_82599958;

typedef struct Mgr_82599958 {
    char pad0[0x820];
    float f820;
    char pad824[0x838 - 0x824];
    float f838;
} Mgr_82599958;

typedef struct Owner_82599958 {
    List_82599958 *lists[6];
    int pad18;
    Mgr_82599958 *mgr;
} Owner_82599958;

extern void fn_825FBB80(List_82599958 *list, int index);
extern int fn_82602708(Mgr_82599958 *mgr, Item_82599958 *item, float v);
extern void fn_82602D20(Mgr_82599958 *mgr, Item_82599958 *item);
extern float lbl_821CC160;
extern float lbl_8327F880[];

void fn_82599958(Owner_82599958 *p)
{
    float c;
    int i;
    int j;
    float v;

    c = lbl_821CC160;
    for (i = 0; i < 6; i++) {
        List_82599958 *list = p->lists[i];
        Mgr_82599958 *mgr = p->mgr;
        for (j = 0; j < list->count; j++) {
            Item_82599958 *item = list->data[j];
            if (item != 0) {
                fn_82602D20(mgr, item);
                if (item->state == 7) {
                    if (mgr->f838 > c) {
                        v = c;
                    } else {
                        v = mgr->f820 * lbl_8327F880[5];
                    }
                    if (fn_82602708(mgr, item, v) == 0) {
                        fn_825FBB80(list, j);
                    }
                }
            }
        }
    }
}
