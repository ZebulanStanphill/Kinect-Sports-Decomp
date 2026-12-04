typedef struct Config_82374078 {
    char reserved[4];
    unsigned char enabled;
} Config_82374078;

typedef struct Item_82374078 {
    char reserved[0x34];
    void *object;
} Item_82374078;

typedef struct List_82374078 {
    Item_82374078 **begin;
    Item_82374078 **end;
} List_82374078;

struct State_82374078 {
    char reserved[0x20];
    List_82374078 **lists;
    char reserved024[0xa8];
    int current;
    void Apply(int index, int value);
};

extern "C" Config_82374078 *lbl_832975B0;
extern "C" Config_82374078 *fn_82250A18(void);
extern "C" void fn_822B17A8(void *object, int value, int mode);

void State_82374078::Apply(int index, int value)
{
    Config_82374078 *config = lbl_832975B0 ? lbl_832975B0 : fn_82250A18();

    if (!config->enabled || index == this->current) {
        List_82374078 *list = *(index + this->lists);
        Item_82374078 **item;
        Item_82374078 **end;
        for (item = list->begin, end = list->end; item != end; ++item) {
            void *object = (*item)->object;
            if (object)
                fn_822B17A8(object, value, 0);
        }
    }
}
