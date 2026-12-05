#include <vector>

struct Element_82357010 {
    int data[23];
};

typedef Element_82357010 T;

struct List_8243E150 {
    int pad0;
    std::vector<T> items; /* 0x4 */
};

extern "C" T *fn_8243E578(List_8243E150 *self, int key)
{
    for (unsigned int i = 0; i < self->items.size(); i++) {
        T *e = &self->items[i];
        if (e->data[0] == key) {
            return e;
        }
    }
    return 0;
}
