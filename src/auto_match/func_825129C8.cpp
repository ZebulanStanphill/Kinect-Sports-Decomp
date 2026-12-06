#include <vector>

struct Element_82512E18 {
    unsigned int id;
    int value;
    int extra;
};

struct Manager_825129C8 {
    char pad0[0x10];
    unsigned int nextId;
    char pad14[0x10];
    std::vector<Element_82512E18> elements;
};

extern template void std::vector<Element_82512E18>::push_back(const Element_82512E18 &);

extern "C" Manager_825129C8 *fn_82512C30(void);
extern "C" void fn_82512CC8(Manager_825129C8 *m);

extern "C" unsigned int fn_825129C8(int value)
{
    Manager_825129C8 *m;
    Element_82512E18 e;
    unsigned int id;

    m = fn_82512C30();
    e.value = value;
    e.extra = 0;
    id = m->nextId + 1;
    m->nextId = id;
    e.id = id;
    if (id <= 0) {
        id = id + 1;
        m->nextId = id;
        e.id = id;
    }
    m->elements.push_back(e);
    fn_82512CC8(m);
    return e.id;
}
