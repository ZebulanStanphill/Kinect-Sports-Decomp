typedef struct Interface_82A44CA8 Interface_82A44CA8;

typedef struct Vtable_82A44CA8 {
    void *slot0;
    int (*update)(Interface_82A44CA8 *, unsigned int, unsigned int); /* 0x4 */
    void (*lock)(Interface_82A44CA8 *);                              /* 0x8 */
    void *slotsC[2];
    void (*unlock)(Interface_82A44CA8 *); /* 0x14 */
    void *slots18[12];
    int (*notify)(Interface_82A44CA8 *, unsigned int); /* 0x48 */
} Vtable_82A44CA8;

struct Interface_82A44CA8 {
    Vtable_82A44CA8 *vtable;
};

typedef struct Item_82A44CA8 {
    int padding[2];
    Interface_82A44CA8 **interface; /* 0x8 */
} Item_82A44CA8;

typedef struct Node_82A44CA8 {
    Item_82A44CA8 *item;
    struct Node_82A44CA8 *next;
} Node_82A44CA8;

typedef struct Owner_82A44CA8 {
    char padding[0x2c];
    Interface_82A44CA8 lock; /* 0x2c */
    char padding30[0x80];
    Interface_82A44CA8 *interface; /* 0xb0 */
} Owner_82A44CA8;

typedef struct Object_82A44CA8 {
    char padding[8];
    int type; /* 0x8 */
    char paddingC[0x18];
    Node_82A44CA8 *items; /* 0x24 */
    char padding28[0xc];
    Owner_82A44CA8 *owner; /* 0x34 */
    void *child;           /* 0x38 */
    char padding3c[0x4c];
    Interface_82A44CA8 *secondary; /* 0x88 */
    int padding8c;
    Interface_82A44CA8 *primary; /* 0x90 */
} Object_82A44CA8;

extern int fn_82A43C30(Object_82A44CA8 *, unsigned int);
extern void fn_82A43D00(Object_82A44CA8 *, int);
extern int fn_82A44488(Object_82A44CA8 *, int, unsigned int, unsigned int);
extern int fn_82A4FAC0(void *, unsigned int);

static __forceinline Item_82A44CA8 *nextItem(Node_82A44CA8 **cursor)
{
    Node_82A44CA8 *node = *cursor;
    if (node != 0) {
        *cursor = node->next;
        return node->item;
    }
    return 0;
}

int fn_82A44CA8(Object_82A44CA8 *self, unsigned int flags, unsigned int value)
{
    int result;
    unsigned int argument;
    unsigned int special;
    Node_82A44CA8 *node;
    Interface_82A44CA8 *interface;
    Interface_82A44CA8 *lock = &self->owner->lock;
    lock->vtable->lock(lock);
    result = 0;
    if ((self->type != 1 || value != 0) && (self->type != 2 || (flags & 0x20) == 0 || value != 0)) {
        if (value != 0) {
            if (fn_82A43C30(self, value) < 0) {
                goto done;
            }
            argument = value;
        } else {
            argument = 0x1337f001;
        }
        interface = self->primary;
        result = interface->vtable->update(interface, flags, argument);
        if (result >= 0) {
            interface = self->secondary;
            if (interface != 0 && self->type != 2) {
                result = interface->vtable->update(interface, 0, argument);
            }
            if (result >= 0) {
                special = flags & 0x20;
                if (special == 0) {
                    node = self->items;
                    while (node != 0) {
                        Item_82A44CA8 *item;
                        if (result < 0) {
                            goto done;
                        }
                        item = nextItem(&node);
                        interface = *item->interface;
                        result = interface->vtable->update(interface, 0, argument);
                    }
                    if (result < 0) {
                        goto done;
                    }
                    if (self->child != 0) {
                        result = fn_82A4FAC0(self->child, argument);
                    }
                }
                if (result >= 0) {
                    if (value == 0) {
                        interface = self->owner->interface;
                        result = interface->vtable->notify(interface, argument);
                        if (result >= 0) {
                            fn_82A43D00(self, (special != 0) + 1);
                        }
                    } else {
                        result = fn_82A44488(self, 0, flags, value);
                    }
                }
            }
        }
    }
done:
    lock = &self->owner->lock;
    lock->vtable->unlock(lock);
    return result;
}
