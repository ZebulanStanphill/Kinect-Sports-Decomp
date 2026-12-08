typedef struct List_822B0950 {
    int pad0[2];
    unsigned int count; /* 0x08 */
} List_822B0950;

typedef struct Item_822B0950 {
    List_822B0950 **lists; /* 0x00 */
    int pad4[3];
    int cur; /* 0x10 */
} Item_822B0950;

typedef struct Info_822B0950 {
    char pad0[0x1c];
    unsigned int type; /* 0x1c */
} Info_822B0950;

typedef struct Elem_822B0950 {
    char pad0[0x110];
    Info_822B0950 *info; /* 0x110 */
} Elem_822B0950;

typedef struct Self_822B0950 {
    char pad0[0xc];
    Item_822B0950 *item; /* 0x0c */
    void *target;        /* 0x10 */
} Self_822B0950;

extern Elem_822B0950 *fn_822ABA88(List_822B0950 *list, unsigned int index);
extern void fn_8236A928(void *target, Elem_822B0950 *elem, int mode);
extern void fn_8236BA88(Item_822B0950 *item);

void fn_822B0950(Self_822B0950 *self, int alternate)
{
    Item_822B0950 *item = self->item;
    unsigned int i = 0;
    unsigned int count = self->item->lists[self->item->cur]->count;
    List_822B0950 *list;
    unsigned int type;
    Elem_822B0950 *elem;

    if (count != 0) {
        list = item->lists[item->cur];
        do {
            elem = fn_822ABA88(item->lists[item->cur], i);
            type = fn_822ABA88(list, i)->info->type;
            if (alternate != 0) {
                if (type == 0xc || type == 0xd || type == 0x1d) {
                    fn_8236A928(self->target, elem, 2);
                    return;
                }
                i++;
            } else {
                if (type == 0xc || type == 0x10 || type == 0x1d) {
                    fn_8236A928(self->target, elem, 2);
                    return;
                }
                i++;
            }
        } while (i < count);
    }
    fn_8236BA88(item);
}
