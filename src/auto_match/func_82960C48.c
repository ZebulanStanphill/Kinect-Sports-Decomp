typedef struct Item_82960C48 {
    unsigned int flags;
    unsigned int id;
    char pad8[0x4];
    unsigned int index;
    char pad10[0x5c];
    unsigned int type;
} Item_82960C48;

typedef struct Id_82960C48 {
    char pad[4];
    unsigned int flags;
} Id_82960C48;

typedef struct Obj_82960C48 {
    char pad0[8];
    unsigned int count;
    char padc[4];
    Id_82960C48 **ids;
    Item_82960C48 **items;
} Obj_82960C48;

int fn_82960C48(Obj_82960C48 *o)
{
    int firstType11 = -1;
    int firstType12 = -1;
    unsigned int i;
    unsigned int j;
    unsigned int type;
    unsigned int currentIndex;
    unsigned int flags;
    int maxIndex;

    for (i = 0; i < o->count; i++) {
        if ((o->ids[o->items[i]->id]->flags & 0x10) != 0) {
            type = o->items[i]->type;
            if (type == 0x11 || type == 0x12) {
                flags = o->items[i]->flags;
                o->items[i]->flags = flags & 0x40000000;
                if ((flags & 0x40000000) == 0) {
                    type = o->items[i]->type;
                    if (type == 0x11) {
                        if (firstType11 != -1) {
                            continue;
                        }
                        firstType11 = i;
                    }
                    if (type == 0x12) {
                        if (firstType12 != -1) {
                            o->items[i]->index = o->items[firstType12]->index;
                            continue;
                        }
                        firstType12 = i;
                    }
                    maxIndex = -1;
                    currentIndex = o->items[i]->index;
                    for (j = 0; j < o->count; j++) {
                        if (o->items[i]->id == o->items[j]->id &&
                            (o->ids[o->items[j]->id]->flags & 0x10) != 0 &&
                            o->items[j]->index > currentIndex) {
                            if (maxIndex <= (int)o->items[j]->index) {
                                maxIndex = o->items[j]->index;
                            }
                            o->items[j]->index--;
                        }
                    }
                    if (maxIndex != -1) {
                        o->items[i]->index = maxIndex;
                    }
                }
            }
        }
    }
    return 0;
}
