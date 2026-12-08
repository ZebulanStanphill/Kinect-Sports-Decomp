#include <vector>
#include <algorithm>
#include <memory>

struct Obj_823ABC88 {
    unsigned int key;
};

struct KeyIs_823ABC88 {
    unsigned int key;
    KeyIs_823ABC88(unsigned int k) : key(k) {}
    bool operator()(const std::shared_ptr<Obj_823ABC88> &p) const { return p->key == key; }
};

struct Self_823ABC88 {
    char pad[0x6c];
    std::vector<std::shared_ptr<Obj_823ABC88> > a;   /* 0x6c */
    std::vector<std::shared_ptr<Obj_823ABC88> > b;   /* 0x7c */
};

extern "C" int fn_823ABC88(Self_823ABC88 *self, unsigned int key)
{
    return std::find_if(self->a.begin(), self->a.end(), KeyIs_823ABC88(key)) != self->a.end()
        || std::find_if(self->b.begin(), self->b.end(), KeyIs_823ABC88(key)) != self->b.end();
}
