typedef struct Entry_823E3560 {
    unsigned short size;
    unsigned short reserved02;
    float x;
    float y;
    unsigned short type;
    char pad0E[0xe];
    float magnitude;
} Entry_823E3560;

typedef struct Item_823E3560 {
    char pad00[0x40];
    void *scaleData;
    void *positionData;
    float scale;
} Item_823E3560;

typedef struct Catalog_823E3560 {
    char pad00[0x24];
    void *items;
} Catalog_823E3560;

typedef struct Context_823E3560 {
    char pad00[0x118];
    Catalog_823E3560 *catalog;
} Context_823E3560;

typedef struct Vector_823E3560 {
    float x;
    float y;
    float z;
} Vector_823E3560;

typedef struct Owner_823E3560 {
    char pad00[4];
    Context_823E3560 *context;
    void *output;
} Owner_823E3560;

extern Item_823E3560 *fn_82560010(void *, const void *);
extern Entry_823E3560 *fn_8251F720(void **, int);
extern int fn_8251FA58(int);
extern Vector_823E3560 *fn_823E28B0(void *, const unsigned int *);

static __forceinline Entry_823E3560 *Find(Entry_823E3560 *first, unsigned int wanted)
{
    Entry_823E3560 *entry;
    unsigned short type = first->type;
    entry = first;
    while (type != 0) {
        if (type == wanted) {
            return entry;
        }
        entry = (Entry_823E3560 *)((char *)entry + entry->size);
        type = entry->type;
    }
    return 0;
}

void fn_823E3560(Owner_823E3560 *self, unsigned int key, const void *name)
{
    unsigned int lookup;
    Vector_823E3560 value;
    Item_823E3560 *item;
    Entry_823E3560 *first;
    Entry_823E3560 *entry;
    void *items = self->context->catalog->items;
    lookup = key;
    item = fn_82560010(items, name);
    if (item != 0) {
        Entry_823E3560 *scaleData = fn_8251F720(&item->scaleData, 0);
        float magnitude = scaleData->magnitude;
        fn_8251FA58((int)scaleData);
        value.z = (1.0f / item->scale) * magnitude;
    } else {
        value.z = 0.0f;
    }
    item = fn_82560010(self->context->catalog->items, name);
    {
        void **positionData = &item->positionData;
        first = fn_8251F720(positionData, 0);
    }
    entry = Find(first, 0x24);
    value.x = entry->x;
    value.y = entry->y;
    fn_8251FA58((int)first);
    *fn_823E28B0(self->output, &lookup) = value;
}
