typedef struct List_822B0F10 {
    int pad0[2];
    unsigned int count;
} List_822B0F10;

typedef struct Item_822B0F10 {
    List_822B0F10 **lists;
    int pad4[3];
    int cur;
} Item_822B0F10;

typedef struct Info_822B0F10 {
    char pad0[0x1c];
    unsigned int type;
} Info_822B0F10;

typedef struct Elem_822B0F10 {
    char pad0[0x110];
    Info_822B0F10 *info;
} Elem_822B0F10;

typedef struct Self_822B0F10 {
    char pad0[0xc];
    Item_822B0F10 *item;
    void *target;
} Self_822B0F10;

extern Elem_822B0F10 *fn_822ABA88(List_822B0F10 *, unsigned int);
extern void fn_8236A928(void *, Elem_822B0F10 *, int);
extern void fn_8236BA88(Item_822B0F10 *);

void fn_822B0F10(Self_822B0F10 *self)
{
    Item_822B0F10 *item = self->item;
    Elem_822B0F10 *found = 0;
    unsigned int i = 0;
    unsigned int count = self->item->lists[self->item->cur]->count;

    if (count != 0) {
        do {
            Elem_822B0F10 *e = fn_822ABA88(item->lists[item->cur], i);
            if (e->info->type == 0x14) {
                found = e;
            }
            i++;
        } while (i < count);
        if (found != 0) {
            fn_8236A928(self->target, found, 2);
            return;
        }
    }
    fn_8236BA88(item);
}
