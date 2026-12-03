typedef struct Item_83033C70 Item_83033C70;
typedef struct Owner_83033C70 Owner_83033C70;

typedef struct OwnerVt_83033C70 {
    void *slots[0x58];
    unsigned char (*IsLocked)(Owner_83033C70 *self); /* 0x160 */
} OwnerVt_83033C70;

typedef struct Key_83033C70 {
    Item_83033C70 *item;
} Key_83033C70;

typedef struct Map_83033C70 {
    int pad[4];
} Map_83033C70;

struct Owner_83033C70 {
    OwnerVt_83033C70 *vt;
    int pad04[33];
    Map_83033C70 refs; /* 0x88 */
};

extern void fn_83032B08(Item_83033C70 *item);
extern unsigned int *fn_83033EA8(Map_83033C70 *map, Key_83033C70 *key);
extern void fn_83034268(Map_83033C70 *map, Key_83033C70 *key);

static __forceinline void Key_init_83033C70(Key_83033C70 *key, Item_83033C70 *item)
{
    key->item = item;
    if (item != 0)
        fn_83032B08(item);
}

Item_83033C70 *fn_83033C70(Owner_83033C70 *self, Item_83033C70 *item)
{
    Item_83033C70 *released = 0;
    Key_83033C70 key;
    unsigned int *count;

    Key_init_83033C70(&key, item);
    count = fn_83033EA8(&self->refs, &key);
    if (count != 0) {
        if (*count <= 1) {
            if (!self->vt->IsLocked(self))
                released = item;
            Key_init_83033C70(&key, item);
            fn_83034268(&self->refs, &key);
        } else {
            (*count)--;
        }
    }
    return released;
}
