#include <vector>

extern "C" void fn_8265CAA0(void *);
extern "C" char lbl_821A7E94[], lbl_821A7E9C[];

struct Item_8226B5D8 {
    virtual ~Item_8226B5D8();
};

struct Base_8226B5D8 {
    char *vtable;
    char pad0[8];

    ~Base_8226B5D8()
    {
        vtable = lbl_821A7E94;
    }
};

struct Obj_8226B5D8 : Base_8226B5D8 {
    std::vector<Item_8226B5D8 *> items;
    char pad1[0x40 - 0x1c];
    void *m40;
    char pad2[0x54 - 0x44];
    void *m54;
    void *m58;
    ~Obj_8226B5D8();
};

Obj_8226B5D8::~Obj_8226B5D8()
{
    vtable = lbl_821A7E9C;
    for (unsigned int i = 0; i < items.size(); i++) {
        Item_8226B5D8 *item = items[i];
        if (item != 0) {
            delete item;
        }
    }
    fn_8265CAA0(m40);
    fn_8265CAA0(m58);
    fn_8265CAA0(m54);
}
