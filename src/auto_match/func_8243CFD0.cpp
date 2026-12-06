namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <string>
#include <vector>
#undef _Xlength_error

extern "C" {
extern char lbl_821B96BC[];
void fn_82230300(std::string *self, bool built, unsigned int newsize);
void fn_8265CA20(void *ptr);
void fn_822980B0(void *self);
void fn_82522ED8(void *resource);
}

template <> __forceinline void std::string::_Tidy(bool built, std::string::size_type newsize)
{
    fn_82230300(this, built, newsize);
}

struct Member_8243CFD0 {
    char unk0[0x10];

    __forceinline ~Member_8243CFD0()
    {
        fn_822980B0(this);
    }
};

struct Entry_8243CFD0 {
    std::string name;      /* 0x00 */
    Member_8243CFD0 value; /* 0x1c */
    void *resource;        /* 0x2c */
};

struct Item_8243CFD0 {
    char unk0[0xc];
};

extern "C" void fn_82552B50(Item_8243CFD0 *item, int flag);

template <> __forceinline void std::allocator<Entry_8243CFD0>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void std::allocator<Item_8243CFD0>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

struct Data_8243CFD0 {
    std::vector<Entry_8243CFD0> entries; /* 0x00 */
    int unk10;
    std::vector<Item_8243CFD0> items; /* 0x14 */

    static void operator delete(void *ptr)
    {
        fn_8265CA20(ptr);
    }
};

struct Owner_8243CFD0 {
    void *vt;
    Data_8243CFD0 *data;

    ~Owner_8243CFD0();
};

Owner_8243CFD0::~Owner_8243CFD0()
{
    unsigned int i;
    vt = lbl_821B96BC;
    for (i = 0; i < data->entries.size(); i++) {
        if (data->entries[i].resource != 0) {
            fn_82522ED8(data->entries[i].resource);
        }
    }
    for (i = 0; i < data->items.size(); i++) {
        fn_82552B50(&data->items[i], 1);
    }
    delete data;
}
