#include <vector>

struct Entry_823042A8 {
    unsigned short size;
    unsigned short reserved02;
    float value;
    char pad08[0x4];
    unsigned short type;
};

struct Handle_823042A8 {
    void *data;

    bool IsValid() const
    {
        return data != 0;
    }
};

struct Item_823042A8 {
    char pad00[0x40];
    void *scaleData;    /* 0x40 */
    Handle_823042A8 positionData; /* 0x44 */
};

struct Callback_823042A8 {
    void *target;
    void *function;
};

struct Settings_823042A8 {
    char pad000[0x8c0];
    int layer; /* 0x8c0 */
};

struct Game_823042A8 {
    char pad00[0x14];
    Settings_823042A8 *settings; /* 0x14 */
};

typedef std::vector<Item_823042A8 *> ItemList_823042A8;
typedef std::vector<void *> EffectList_823042A8;

struct Self_823042A8 {
    char pad00[0x54];
    Game_823042A8 *game; /* 0x54 */
    char pad58[0x4];
    void *catalog;       /* 0x5c */
    char pad60[0x48];
    EffectList_823042A8 *effects; /* 0xa8 */
};

ItemList_823042A8 FindItems_8255FD70(void *catalog, const char *name);

extern "C" {
Entry_823042A8 *fn_8251F720(Handle_823042A8 *data, int mode);
void fn_8251FA58(Entry_823042A8 *data);
void fn_82508C40(EffectList_823042A8 *effects, int layer, void **scaleData, Handle_823042A8 *positionData, float value,
                 int source, float a, float b, float c, float d, const Callback_823042A8 *callback);
}

static __forceinline Entry_823042A8 *Find(Entry_823042A8 *first, unsigned int wanted)
{
    Entry_823042A8 *entry;
    unsigned short type = first->type;
    entry = first;
    while (type != 0) {
        if (type == wanted) {
            return entry;
        }
        entry = (Entry_823042A8 *)((char *)entry + entry->size);
        type = entry->type;
    }
    return 0;
}

static int IsValid(Handle_823042A8 *handle)
{
    if (handle == 0) {
        return 0;
    }
    return handle->data != 0;
}

static int NotEqual(ItemList_823042A8::iterator a, ItemList_823042A8::iterator b)
{
    if (a != b) {
        return 1;
    }
    return 0;
}

extern "C" void fn_823042A8(Self_823042A8 *self)
{
    int layer;
    ItemList_823042A8 *items;
    ItemList_823042A8::iterator it;
    ItemList_823042A8::iterator end;

    self->effects = new EffectList_823042A8();
    layer = self->game->settings->layer;
    items = new ItemList_823042A8(FindItems_8255FD70(self->catalog, "miss"));
    it = items->begin();
    end = items->end();
    while (NotEqual(it, end)) {
        Item_823042A8 *item = *it;
        void **scaleData = &item->scaleData;
        Handle_823042A8 *positionData = &item->positionData;
        float value;
        int source;
        if (!IsValid(positionData)) {
            value = 0.3f;
            source = 2;
        } else {
            Entry_823042A8 *first = fn_8251F720(positionData, 0);
            value = Find(first, 0x14)->value;
            source = 0;
            fn_8251FA58(first);
        }
        Callback_823042A8 callback = {0, 0};
        fn_82508C40(self->effects, layer, scaleData, positionData, value, source, 0.0f, 1.0f, 1.0f, 1.0f,
                    &callback);
        ++it;
    }
    delete items;
}
