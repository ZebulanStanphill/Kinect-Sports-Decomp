extern void fn_82687270(void *obj);
extern void fn_82687F98(void *dst, void *src);
extern void fn_826F30F0(void *container, void *out, unsigned int index);

typedef struct Pair_826D7CA0 {
    void *first;
    int second;
} Pair_826D7CA0;

typedef struct Cont_826D7CA0 {
    int pad;
    unsigned int count;
    Pair_826D7CA0 *data;
    char pad2[0x1c];
    char direct;
} Cont_826D7CA0;

typedef struct It_826D7CA0 {
    int valid;
    unsigned int index;
} It_826D7CA0;

void *fn_826D7CA0(It_826D7CA0 *it, Cont_826D7CA0 *cont, int *out)
{
    void *result;
    unsigned int index;
    Pair_826D7CA0 entry;

    if (it->valid == 0) {
        *out = (int)cont;
        return (void *)it->index;
    }
    index = it->index;
    entry.first = 0;
    entry.second = 0;
    if (cont->direct == 0 || index >= cont->count) {
        fn_826F30F0(cont, &entry, index);
    } else {
        fn_82687F98(&entry, &cont->data[index]);
    }
    result = entry.first;
    *out = entry.second;
    if (result != 0) {
        fn_82687270(result);
    }
    return result;
}
