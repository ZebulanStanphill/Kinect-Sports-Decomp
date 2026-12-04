#include <vector>
#include <algorithm>

struct Entry_825709D8 {
    int key;
    int value;
    int pad[10];
};

struct KeyEquals_825709D8 {
    int key;

    KeyEquals_825709D8(int k) : key(k)
    {
    }

    bool operator()(const Entry_825709D8 &e) const
    {
        return e.key == key;
    }
};

struct Owner_825709D8 {
    int unk0;
    int unk4;
    std::vector<Entry_825709D8> entries;
};

extern "C" {
void fn_825697C0(int a, int b);
bool fn_825709D8(Owner_825709D8 *self, int key, int arg);
}

bool fn_825709D8(Owner_825709D8 *self, int key, int arg)
{
    std::vector<Entry_825709D8>::iterator it =
        std::find_if(self->entries.begin(), self->entries.end(), KeyEquals_825709D8(key));
    if (it != self->entries.end()) {
        fn_825697C0(it->value, arg);
        return true;
    }
    return false;
}
