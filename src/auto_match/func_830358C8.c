typedef struct Entry_830358C8 {
    unsigned int key;
    int data[5];
} Entry_830358C8;

typedef struct List_830358C8 {
    int pad[4];
    Entry_830358C8 *begin;
    Entry_830358C8 *end;
} List_830358C8;

extern int fn_830352D0(int *data, List_830358C8 *list);
extern void fn_830360F0(Entry_830358C8 **out, Entry_830358C8 **range, Entry_830358C8 **where);

static __forceinline Entry_830358C8 *find_830358C8(Entry_830358C8 *first, Entry_830358C8 *last, unsigned int key)
{
    for (; first != last; first++) {
        if (first->key == key)
            break;
    }
    return first;
}

int fn_830358C8(List_830358C8 *list, unsigned int key)
{
    int result = 0x10;
    Entry_830358C8 *it;
    Entry_830358C8 *next;

    it = list->begin;
    it = find_830358C8(it, list->end, key);
    if (it != list->end) {
        result = fn_830352D0(it->data, list);
        fn_830360F0(&next, &list->begin, &it);
    }
    return result;
}
