typedef struct List_822B0FC0 {
    int pad0[2];
    unsigned int count;
} List_822B0FC0;

typedef struct Item_822B0FC0 {
    List_822B0FC0 **lists;
    int pad4[3];
    int cur;
} Item_822B0FC0;

typedef struct Info_822B0FC0 {
    char pad0[0x1c];
    unsigned int type;
} Info_822B0FC0;

typedef struct Elem_822B0FC0 {
    char pad0[0x110];
    Info_822B0FC0 *info;
} Elem_822B0FC0;

typedef struct Self_822B0FC0 {
    char pad0[0xc];
    Item_822B0FC0 *item;
    void *target;
} Self_822B0FC0;

extern Elem_822B0FC0 *fn_822ABA88(List_822B0FC0 *, unsigned int);
extern void fn_8236A928(void *, Elem_822B0FC0 *, int);
extern void fn_8236BA88(Item_822B0FC0 *);

void fn_822B0FC0(Self_822B0FC0 *self)
{
    Item_822B0FC0 *item = self->item;
    Elem_822B0FC0 *found = 0;
    unsigned int i = 0;
    unsigned int count = self->item->lists[self->item->cur]->count;

    if (count != 0) {
        do {
            Elem_822B0FC0 *e = fn_822ABA88(item->lists[item->cur], i);
            if (e->info->type == 0x8) {
                found = e;
            }
            i++;
        } while (i < count);
        if (found != 0) {
            fn_8236A928(self->target, found, 6);
            return;
        }
    }
    fn_8236BA88(item);
}
