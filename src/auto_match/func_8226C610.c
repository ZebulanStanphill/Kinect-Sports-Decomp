typedef unsigned char bool;

typedef struct Item_8226C610 {
    int unk0;
    unsigned char active;
} Item_8226C610;

typedef struct Obj_8226C610 {
    int unk0;
    int unk4;
    int unk8;
    Item_8226C610 **begin;
    Item_8226C610 **end;
} Obj_8226C610;

extern void fn_8226C410(Obj_8226C610 *self);
extern void fn_82536690(void *vec, Item_8226C610 **item);

static __forceinline bool anyActive_8226C610(Obj_8226C610 *self)
{
    Item_8226C610 **p;
    for (p = self->begin; p != self->end; p++) {
        if ((*p)->active != 0) {
            return 1;
        }
    }
    return 0;
}

void fn_8226C610(Obj_8226C610 *self, Item_8226C610 *item)
{
    if (item->active != 0) {
        if (!anyActive_8226C610(self)) {
            fn_8226C410(self);
        } else {
            item->active = 0;
        }
    }
    fn_82536690(&self->begin, &item);
}
