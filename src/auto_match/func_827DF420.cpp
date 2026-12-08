extern "C" void fn_822315A0(void *control);

struct Item_827DF420 {
    void *id;
};

struct Shared_827DF420 {
    Item_827DF420 *pointer;
    void *control;

    ~Shared_827DF420()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Key_827DF420 {
    void *id;
};

struct Node_827DF420;

struct Iterator_827DF420 {
    Node_827DF420 *node;
};

struct Map_827DF420 {
    int pad00;
    Node_827DF420 *head; /* 0x04 */
};

struct Owner_827DF420 {
    char pad000[0xf0];
    Map_827DF420 map; /* 0xf0 */
};

extern "C" Shared_827DF420 fn_827E2790(void *source);
extern "C" void *fn_827D5070(Item_827DF420 *item);
extern "C" void fn_827E0658(Iterator_827DF420 *result, Map_827DF420 *map, Key_827DF420 *key);

extern "C" bool fn_827DF420(Owner_827DF420 *self, void *source)
{
    void *id;
    Key_827DF420 key;
    key.id = id = fn_827D5070(fn_827E2790(source).pointer);
    if (id != 0) {
        Node_827DF420 *end = self->map.head;
        Iterator_827DF420 it;
        fn_827E0658(&it, &self->map, &key);
        if (it.node != end)
            return true;
    }
    return false;
}
