/* Index of the first entry whose key matches, or -1. The entries are a vector (first/last/end at
   +0x7c); the index is an unsigned short, as in fn_82FAE0B0's lookup. */
typedef struct Entry_82FAE0E8 {
    int value;
    unsigned int key;
} Entry_82FAE0E8;

typedef struct Vector_82FAE0E8 {
    Entry_82FAE0E8 *first;
    Entry_82FAE0E8 *last;
    Entry_82FAE0E8 *end;
} Vector_82FAE0E8;

typedef struct Owner_82FAE0E8 {
    char pad0[0x7c];
    Vector_82FAE0E8 entries; /* 0x7c */
} Owner_82FAE0E8;

static unsigned int Vector_size(Vector_82FAE0E8 *v)
{
    return v->last - v->first;
}

static Entry_82FAE0E8 *Vector_at(Vector_82FAE0E8 *v, unsigned int i)
{
    return &v->first[i];
}

unsigned int fn_82FAE0E8(Owner_82FAE0E8 *self, unsigned int key)
{
    unsigned int index = 0;
    unsigned int i;

    if (Vector_size(&self->entries) != 0) {
        i = 0;
        do {
            if (Vector_at(&self->entries, i)->key == key)
                return index;
            index = (unsigned short)(i + 1);
            i = index;
        } while (index < Vector_size(&self->entries));
    }
    return 0xffffffff;
}
