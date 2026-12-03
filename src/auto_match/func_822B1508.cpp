typedef struct List_822B1508 {
    int pad0[2];
    unsigned int count;
} List_822B1508;

typedef struct Item_822B1508 {
    List_822B1508 **lists;
    int pad4[3];
    int cur;
} Item_822B1508;

typedef struct Info_822B1508 {
    char pad0[0x1c];
    unsigned int type;
} Info_822B1508;

typedef struct Elem_822B1508 {
    char pad0[0x110];
    Info_822B1508 *info;
} Elem_822B1508;

typedef struct Self_822B1508 {
    char pad0[0xc];
    Item_822B1508 *item;
    void *target;
} Self_822B1508;

extern "C" Elem_822B1508 *fn_822ABA88(List_822B1508 *, unsigned int);
extern "C" void fn_8236A928(void *, Elem_822B1508 *, int);
extern "C" void fn_8236BA88(Item_822B1508 *);

extern "C" void fn_822B1508(Self_822B1508 *self)
{
    Item_822B1508 *item = self->item;
    Elem_822B1508 *found = 0;
    unsigned int i = 0;
    unsigned int count = self->item->lists[self->item->cur]->count;

    if (count != 0) {
        do {
            Elem_822B1508 *e = fn_822ABA88(item->lists[item->cur], i);
            unsigned int type = e->info->type;
            if (type == 0x14)
                found = e;
            if (type == 0x12)
                found = e;
            i++;
        } while (i < count);
        if (found != 0) {
            fn_8236A928(self->target, found, 2);
            return;
        }
    }
    fn_8236BA88(item);
}
