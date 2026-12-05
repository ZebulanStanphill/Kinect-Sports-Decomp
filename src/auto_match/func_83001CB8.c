extern float fn_830177C8(void *system, void *object, int property, unsigned int key);
extern void *lbl_832642FC;

typedef struct Entry_83001CB8 {
    unsigned int key;
    char *value;
} Entry_83001CB8;

typedef struct Map_83001CB8 {
    Entry_83001CB8 *begin;
    Entry_83001CB8 *end;
} Map_83001CB8;

static __forceinline char **Find(Map_83001CB8 *map, unsigned int key)
{
    Entry_83001CB8 *end = map->end;
    Entry_83001CB8 *entry;

    for (entry = map->begin; entry != end; ++entry) {
        if (entry->key == key) {
            break;
        }
    }
    {
        unsigned char found = entry != end;
        return found ? &entry->value : 0;
    }
}

unsigned char fn_83001CB8(char *self, unsigned int index, unsigned int key)
{
    char *data;
    Map_83001CB8 *map;
    char **value;
    char *other;

    data = *(char **)(self + 0x28);
    if (data == 0) {
        return 0;
    }
    if (*(int *)(data + (index + 1) * 12) != -1 &&
        ((1u << (index + 0x18)) & *(unsigned int *)(self + 0x40)) != 0) {
        return fn_830177C8(lbl_832642FC, self, index + 0x18, key) != 0.0f;
    }
    map = *(Map_83001CB8 **)(self + 0x54);
    if (map != 0) {
        value = Find(map, key);
        if (value != 0) {
            return ((unsigned char)(*value)[0x3d] >> (unsigned char)index) & 1;
        }
    }
    other = *(char **)(self + 0x24);
    if (other != 0) {
        return ((unsigned char)other[0x3d] >> (unsigned char)index) & 1;
    }
    return ((unsigned char)data[0x3c] >> (unsigned char)index) & 1;
}
