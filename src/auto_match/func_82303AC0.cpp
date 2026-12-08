#include <string>
#include <vector>

struct Entry_82303AC0 {
    unsigned short size;
    unsigned short reserved02;
    float value;
    char pad08[0x4];
    unsigned short type;
};

struct Handle_82303AC0 {
    void *data;

    bool IsValid() const
    {
        return data != 0;
    }
};

struct Item_82303AC0 {
    char pad00[0x40];
    void *scaleData;    /* 0x40 */
    Handle_82303AC0 positionData; /* 0x44 */
};

struct Callback_82303AC0 {
    void *target;
    void *function;
};

struct Settings_82303AC0 {
    char pad000[0x8c0];
    int layer; /* 0x8c0 */
};

struct Game_82303AC0 {
    char pad00[0x14];
    Settings_82303AC0 *settings; /* 0x14 */
};

typedef std::vector<Item_82303AC0 *> ItemList_82303AC0;
typedef std::vector<void *> EffectList_82303AC0;

struct Self_82303AC0 {
    char pad00[0x54];
    Game_82303AC0 *game; /* 0x54 */
    char pad58[0x4];
    void *catalog;       /* 0x5c */
};

ItemList_82303AC0 FindItems_8255FD70(void *catalog, const char *name);

extern "C" {
Entry_82303AC0 *fn_8251F720(Handle_82303AC0 *data, int mode);
void fn_8251FA58(Entry_82303AC0 *data);
void fn_82508C40(EffectList_82303AC0 *effects, int layer, void **scaleData, Handle_82303AC0 *positionData, float value,
                 int source, float a, float b, float c, float d, const Callback_82303AC0 *callback);
}

static __forceinline Entry_82303AC0 *Find(Entry_82303AC0 *first, unsigned int wanted)
{
    Entry_82303AC0 *entry;
    unsigned short type = first->type;
    entry = first;
    while (type != 0) {
        if (type == wanted) {
            return entry;
        }
        entry = (Entry_82303AC0 *)((char *)entry + entry->size);
        type = entry->type;
    }
    return 0;
}

static int IsValid(Handle_82303AC0 *handle)
{
    if (handle == 0) {
        return 0;
    }
    return handle->data != 0;
}

static int NotEqual(ItemList_82303AC0::iterator a, ItemList_82303AC0::iterator b)
{
    if (a != b) {
        return 1;
    }
    return 0;
}

extern "C" void fn_82303AC0(Self_82303AC0 *self, EffectList_82303AC0 **effects, const std::string &name)
{
    int layer;
    ItemList_82303AC0 *items;
    ItemList_82303AC0::iterator it;
    ItemList_82303AC0::iterator end;

    *effects = new EffectList_82303AC0();
    layer = self->game->settings->layer;
    items = new ItemList_82303AC0(FindItems_8255FD70(self->catalog, name.c_str()));
    it = items->begin();
    end = items->end();
    while (NotEqual(it, end)) {
        Item_82303AC0 *item = *it;
        void **scaleData = &item->scaleData;
        Handle_82303AC0 *positionData = &item->positionData;
        float value;
        int source;
        if (!IsValid(positionData)) {
            value = 0.3f;
            source = 2;
        } else {
            Entry_82303AC0 *first = fn_8251F720(positionData, 0);
            value = Find(first, 0x14)->value;
            source = 1;
            fn_8251FA58(first);
        }
        Callback_82303AC0 callback = {0, 0};
        fn_82508C40(*effects, layer, scaleData, positionData, value, source, 0.0f, 1.0f, 0.0f, 2.0f,
                    &callback);
        ++it;
    }
    delete items;
}
