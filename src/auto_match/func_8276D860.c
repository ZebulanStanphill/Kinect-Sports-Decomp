typedef struct Listener_8276D860 Listener_8276D860;

typedef struct List_8276D860 {
    Listener_8276D860 **items;
    unsigned int count;
} List_8276D860;

typedef struct Holder_8276D860 {
    char pad[0x20];
    unsigned char isList;
    void *p;
} Holder_8276D860;

extern void fn_8276CBA8(List_8276D860 *list, unsigned int index);
extern void fn_8267BE38(void *p);

#define LIST(s) ((List_8276D860 *)(s)->p)
#define ONE(s) ((Listener_8276D860 *)(s)->p)

static __forceinline void List_destroy_8276D860(List_8276D860 *list)
{
    if (list != 0) {
        fn_8267BE38(list->items);
        fn_8267BE38(list);
    }
}

void fn_8276D860(Holder_8276D860 *self, Listener_8276D860 *l)
{
    if (self->isList) {
        List_8276D860 *list = LIST(self);
        unsigned int i;
        for (i = 0; i < LIST(self)->count; i++) {
            if (list->items[i] == l) {
                fn_8276CBA8(list, i);
                list = LIST(self);
                if (list->count == 1) {
                    Listener_8276D860 *one = list->items[0];
                    List_destroy_8276D860(LIST(self));
                    self->p = one;
                    self->isList = 0;
                    return;
                }
            }
        }
    } else if (ONE(self) == l) {
        self->p = 0;
    }
}
