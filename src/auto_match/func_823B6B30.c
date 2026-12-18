typedef struct Item_823B6B30 Item_823B6B30;
typedef struct Target_823B6B30 Target_823B6B30;

typedef struct TargetVtable_823B6B30 {
    void *reserved[14];
    unsigned char (*Accepts)(Target_823B6B30 *self, unsigned int value);
    unsigned char (*IsReady)(Target_823B6B30 *self);
} TargetVtable_823B6B30;

struct Target_823B6B30 {
    TargetVtable_823B6B30 *vtable;
};

typedef struct ItemVtable_823B6B30 {
    void *reserved[2];
    char *(*GetOwner)(Item_823B6B30 *self);
} ItemVtable_823B6B30;

struct Item_823B6B30 {
    ItemVtable_823B6B30 *vtable;
};

typedef struct Node_823B6B30 {
    struct Node_823B6B30 *left;
    struct Node_823B6B30 *parent;
    struct Node_823B6B30 *right;
    int pad;
    unsigned int value;
} Node_823B6B30;

typedef struct Owner_823B6B30 {
    char pad[0x200];
    Node_823B6B30 *head;
} Owner_823B6B30;

typedef struct Object_823B6B30 {
    Owner_823B6B30 *owner;
    int reserved[2];
    int item;
} Object_823B6B30;

extern unsigned char fn_8288B760(Item_823B6B30 *item);
extern void fn_82381BC0(Node_823B6B30 **it);

static __forceinline Item_823B6B30 *GetItem(Object_823B6B30 *self)
{
    return (unsigned int)self->item != 0 ? (Item_823B6B30 *)(self->item - 0x68) : 0;
}

static __forceinline Target_823B6B30 *GetTarget(Object_823B6B30 *self)
{
    Item_823B6B30 *item = GetItem(self);

    return (Target_823B6B30 *)(item->vtable->GetOwner(item) + 0x198);
}

unsigned char fn_823B6B30(Object_823B6B30 *self)
{
    Node_823B6B30 *end;
    Node_823B6B30 *it;
    Node_823B6B30 *node;

    if (self->item != 0 && fn_8288B760((Item_823B6B30 *)(self->item - 0x68))) {
        end = self->owner->head;
        it = end->left;
        while ((node = it) != end) {
            Target_823B6B30 *target = GetTarget(self);

            if (!target->vtable->Accepts(target, node->value)) {
                return 0;
            }
            fn_82381BC0(&it);
            end = self->owner->head;
        }
        return 1;
    }
    if (self->item != 0 && !fn_8288B760((Item_823B6B30 *)(self->item - 0x68))) {
        Target_823B6B30 *target = GetTarget(self);

        return target->vtable->IsReady(target) != 0;
    }
    return 0;
}
