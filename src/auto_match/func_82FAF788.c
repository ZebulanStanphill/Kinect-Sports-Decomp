extern int fn_82FFF908(void *);
extern int fn_82FFF990(void *);

typedef struct Entry_82FAF788 {
    int padding;
    void *object;
    int tail[3];
} Entry_82FAF788;

typedef struct List_82FAF788 {
    Entry_82FAF788 *begin;
    Entry_82FAF788 *end;
} List_82FAF788;

typedef struct ListOwner_82FAF788 {
    int padding;
    List_82FAF788 entries;
} ListOwner_82FAF788;

typedef struct Owner_82FAF788 {
    char padding[0x9c];
    ListOwner_82FAF788 *list;
} Owner_82FAF788;

int fn_82FAF788(Owner_82FAF788 *self)
{
    ListOwner_82FAF788 *list = self->list;
    int result = 1;
    if (list != 0) {
        List_82FAF788 *entries = &list->entries;
        Entry_82FAF788 *entry;
        for (entry = entries->begin; entry != entries->end; ++entry) {
            result = fn_82FFF908(entry->object);
            if (result != 1) {
                break;
            }
        }
        if (result != 1) {
            Entry_82FAF788 *prior;
            for (prior = entries->begin; prior != entry; ++prior) {
                fn_82FFF990(prior->object);
            }
        }
    }
    return result;
}
