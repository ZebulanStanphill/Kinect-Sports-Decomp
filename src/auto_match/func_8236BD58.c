typedef struct Service_82250A18 {
    int unused;
    unsigned char locked;
} Service_82250A18;

typedef struct Item_8236BD58 {
    char padding[0x34];
    void *handle;
    char padding38[0x12c];
    int flags[3];
} Item_8236BD58;

typedef struct List_8236BD58 {
    Item_8236BD58 **begin;
    Item_8236BD58 **end;
} List_8236BD58;

typedef struct Info_8236BD58 {
    char padding[0xc];
    unsigned int level;
    char padding10[0x74];
} Info_8236BD58;

typedef struct State_8236BD58 {
    char padding[0x20];
    List_8236BD58 **lists;
    char padding24[0xa8];
    int current;
    char paddingD0[0x1c4];
    int dirty[2];
    char padding29C[0x1d8];
    float period;
    float scale;
    float elapsed;
    char padding480[0xc];
    int *markers;
    int marker;
    char padding494[0x28];
    Info_8236BD58 *info;
} State_8236BD58;

extern Service_82250A18 *lbl_832975B0;
extern Service_82250A18 *fn_82250A18(void);
extern int fn_823CC7A0(void);
extern void fn_822B17A8(int handle, unsigned __int64 command, int arg);

void fn_8236BD58(State_8236BD58 *self, int index)
{
    List_8236BD58 *list;
    Item_8236BD58 **item;
    Service_82250A18 *service;

    if (lbl_832975B0)
        service = lbl_832975B0;
    else
        service = fn_82250A18();
    if (service->locked && index != self->current)
        return;

    if (self->markers && self->marker < 3)
        self->markers[self->marker + 0x59] = 1;
    list = self->lists[index];
    if (self->info[index].level >= 5 && fn_823CC7A0() >= 2) {
        List_8236BD58 *other = self->lists[index == 0];
        if (other->begin == other->end) {
            for (item = list->begin; item != list->end; ++item) {
                if ((*item)->handle)
                    fn_822B17A8((int)(*item)->handle, 0x1f, 0);
            }
        }
    }

    if ((1.0f - self->elapsed / self->period) * self->scale < 10.0f)
        self->dirty[index] = 1;

    for (item = list->begin; item != list->end; ++item) {
        Item_8236BD58 *entry = *item;
        int flags = 1;
        int i;
        for (i = 0; i < 3; ++i)
            flags &= entry->flags[i];
        if (flags && entry->handle)
            fn_822B17A8((int)entry->handle, 0x1a, 0);
    }
}
