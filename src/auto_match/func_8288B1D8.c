typedef struct Vec_8288B1D8 Vec_8288B1D8;

typedef struct Item_8288B1D8 {
    char pad[0x2c];
    Vec_8288B1D8 *owner;
} Item_8288B1D8;

struct Vec_8288B1D8 {
    int pad0;
    int context;
    unsigned int size;
    unsigned int capacity;
    Item_8288B1D8 **data;
};

extern void *fn_8265CA60(unsigned int size);
extern void fn_8265CAA0(void *data);
extern void fn_82897B28(Item_8288B1D8 *item, int context, unsigned int index);

void fn_8288B1D8(Vec_8288B1D8 *v, Item_8288B1D8 *item)
{
    unsigned int index;
    unsigned int capacity = v->capacity;
    if (v->size >= capacity) {
        unsigned int newCapacity = (capacity >> 2) + capacity + 8;
        Item_8288B1D8 **data =
            (Item_8288B1D8 **)fn_8265CA60(newCapacity <= 0x3fffffff ? newCapacity * 4 : 0xffffffff);
        unsigned int i = 0;
        if (v->capacity > 0) {
            do {
                data[i] = v->data[i];
                i++;
            } while (i < v->capacity);
        }
        for (; i < newCapacity; i++) {
            data[i] = 0;
        }
        fn_8265CAA0(v->data);
        v->data = data;
        v->capacity = newCapacity;
    }
    index = v->size++;
    if (index < v->capacity) {
        v->data[index] = item;
        item->owner = v;
    }
    fn_82897B28(item, v->context, index);
}
