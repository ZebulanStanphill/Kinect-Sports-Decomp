#include <vector>

struct Elem_8227E820 {
    char pad[0x18];
    unsigned int value;
    char pad1c[0x6c - 0x1c];
    unsigned int flags;
    bool isA() const { return !(flags >> 1 & 1); }
    bool isB() const { return !(flags & 1); }
};

struct Self_8227E820 {
    char pad[0xc];
    std::vector<Elem_8227E820 *> items;
    char pad18[0x2c - 0x1c];
    int index;
    char pad30[0x34 - 0x30];
    int active;
    char pad38[0x40 - 0x38];
    int a40;
    int a44;
    char pad48[0x4c - 0x48];
    int result;
};

extern "C" void fn_8227F500(Elem_8227E820 *e);
extern "C" void fn_8227EB10(Self_8227E820 *self, int value);

extern "C" void fn_8227E820(Self_8227E820 *param_1, int param_2, int param_3)
{
    if (param_1->active == 0 && param_2 != 0) {
        unsigned int count = 0;
        std::vector<Elem_8227E820 *>::iterator end = param_1->items.end();
        std::vector<Elem_8227E820 *>::iterator it = param_1->items.begin();
        unsigned int minVal = param_1->items.size() - 1;
        unsigned int maxIdx = 0;
        unsigned int maxVal = 0;
        unsigned int minIdx = minVal;
        unsigned int i = 0;
        for (; end != it; ++it, ++i) {
            Elem_8227E820 *e = *it;
            unsigned int v = e->value;
            if (e->isA() && e->isB()) {
                count++;
                if (v > maxVal) {
                    maxIdx = i;
                    maxVal = v;
                }
                if (v < minVal) {
                    minIdx = i;
                    minVal = v;
                }
            }
        }
        if (count != 0) {
            if (param_3 != 0) {
                param_1->index = maxIdx;
            } else {
                param_1->index = minIdx;
            }
        }
        if (param_1->index != -1) {
            fn_8227F500(param_1->items[param_1->index]);
            fn_8227EB10(param_1, 100);
        } else {
            if (param_3 != 0) {
                param_1->result = 1;
            } else {
                param_1->result = 2;
            }
        }
    }
    param_1->active = param_2;
    param_1->a40 = 0;
    param_1->a44 = 0;
}
