extern "C" void fn_822315A0(void *control);

struct Item_827DFB88 {
    void *id;
};

struct Shared_827DFB88 {
    Item_827DFB88 *pointer;
    void *control;

    ~Shared_827DFB88()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Map_827DFB88 {
    char pad[0x78];
};

struct Owner_827DFB88 {
    Map_827DFB88 first;  /* 0x00 */
    Map_827DFB88 second; /* 0x78 */
    Map_827DFB88 third;  /* 0xf0 */
};

extern "C" void *fn_827E2598(void *source);
extern "C" void *fn_827D96A0(void *handle);
extern "C" Shared_827DFB88 fn_827E2790(void *source);
extern "C" void *fn_827D5070(Item_827DFB88 *item);
extern "C" unsigned int fn_827E1280(Map_827DFB88 *map, void *const &key);

extern "C" void fn_827DFB88(Owner_827DFB88 *self, void *source)
{
    {
        void *key = fn_827D96A0(fn_827E2598(source));
        if (fn_827E1280(&self->first, key) == 0)
            fn_827E1280(&self->second, key);
    }
    fn_827E1280(&self->third, fn_827D5070(fn_827E2790(source).pointer));
}
