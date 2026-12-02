typedef struct Listener_8267AB68 Listener_8267AB68;

typedef struct List_8267AB68 {
    Listener_8267AB68 **items;
    unsigned int count;
} List_8267AB68;

typedef struct Holder_8267AB68 {
    char pad[0x14];
    unsigned char isList;
    void *p;
} Holder_8267AB68;

extern void fn_8267AA50(List_8267AB68 *list, unsigned int index);
extern void fn_8267BE38(void *p);

#define LIST(s) ((List_8267AB68 *)(s)->p)
#define ONE(s) ((Listener_8267AB68 *)(s)->p)

static __forceinline void List_destroy_8267AB68(List_8267AB68 *list)
{
    if (list != 0) {
        fn_8267BE38(list->items);
        fn_8267BE38(list);
    }
}

void fn_8267AB68(Holder_8267AB68 *self, Listener_8267AB68 *l)
{
    if (self->isList) {
        List_8267AB68 *list = LIST(self);
        unsigned int i;
        for (i = 0; i < LIST(self)->count; i++) {
            if (list->items[i] == l) {
                fn_8267AA50(list, i);
                list = LIST(self);
                if (list->count == 1) {
                    Listener_8267AB68 *one = list->items[0];
                    List_destroy_8267AB68(LIST(self));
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
