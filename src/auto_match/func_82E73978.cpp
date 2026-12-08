typedef struct Item_82E73978 Item_82E73978;

typedef struct Vtable_82E73978 {
    void *slots[4];
    unsigned int (*size)(Item_82E73978 *);
} Vtable_82E73978;

struct Item_82E73978 {
    Vtable_82E73978 *vtable;
    char pad[0x1c];
    unsigned short id;
    unsigned char type;
    char pad23[5];
    int mode;
    char pad2c[8];
    unsigned int context;
};

struct Provider_82E73978 {
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual int Get(unsigned short, unsigned char, unsigned int, unsigned int *);
};

typedef struct Owner_82E73978 {
    char pad[0x10];
    char list[0xc];
    unsigned int count;
    char pad20[0x1b8];
    Provider_82E73978 *provider;
} Owner_82E73978;

extern "C" int fn_82E738D0(void *, unsigned int, unsigned __int64 *, Item_82E73978 **);

extern "C" int fn_82E73978(unsigned int self, unsigned int start, unsigned int *out)
{
    unsigned int index;
    int result;
    bool found;
    Item_82E73978 *item;
    unsigned __int64 key;
    unsigned int value;
    if (out == 0) {
        return 0x80004003;
    }
    index = start;
    found = 0;
    result = 0;
    item = 0;
    key = 0;
    *out = *(unsigned int *)(self + 0x1c);
    while (index < *(unsigned int *)(self + 0x1c)) {
        Item_82E73978 *current;
        if (!fn_82E738D0((void *)(self + 0x10), index, &key, &item)) {
            result = 0x8000ffff;
            break;
        }
        value = 0;
        current = item;
        result = (*(Provider_82E73978 **)(self + 0x1d8))
                     ->Get(current->id, current->type, current->context, &value);
        if (result < 0) {
            break;
        }
        if (current->mode != 0) {
            if (value != 0) {
                *out = index;
                found = 1;
                break;
            }
        } else if (value >= current->vtable->size(current)) {
            *out = index;
            found = 1;
            break;
        }
        ++index;
    }
    if (result >= 0 && !found) {
        result = 0xc00d36b5;
    }
done:
    return result;
}
