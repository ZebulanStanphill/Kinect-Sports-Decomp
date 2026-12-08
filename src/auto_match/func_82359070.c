typedef struct Item_82359070 Item_82359070;
typedef struct Vtable_82359070 { void (*destroy)(Item_82359070 *, int); } Vtable_82359070;
struct Item_82359070 { Vtable_82359070 *vt; char pad[0x2c]; int value; };
typedef struct Owner_82359070 { int value; char pad[0x18]; Item_82359070 *item; } Owner_82359070;
typedef struct Object_82359070 { char pad[0x94]; Owner_82359070 *owner; } Object_82359070;
extern void fn_8248F9F8(Item_82359070 *, int, int);
void fn_82359070(Object_82359070 *self, Item_82359070 *item) {
    Owner_82359070 *owner = self->owner;
    if (owner != 0) {
        fn_8248F9F8(item, owner->value, item->value);
        if (owner->item != 0) owner->item->vt->destroy(owner->item, 1);
        owner->item = item;
    } else if (item != 0) item->vt->destroy(item, 1);
}
