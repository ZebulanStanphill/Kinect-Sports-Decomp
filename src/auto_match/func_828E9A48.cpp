#include <iterator>

extern "C" void fn_828B5580(void *, const void *);
extern "C" void fn_828B55B0(void *);
extern "C" int fn_828B55F8(void *);
extern "C" void fn_828E6240(int, int, unsigned int *, std::bidirectional_iterator_tag);

struct Guid_828E9A48 {
    char data[8];

    Guid_828E9A48()
    {
    }

    Guid_828E9A48(const Guid_828E9A48 &other)
    {
        fn_828B5580(this, &other);
    }

    ~Guid_828E9A48()
    {
        fn_828B55B0(this);
    }
};

struct Key_828E9A48 {
    int id;
    Guid_828E9A48 guid;

    Key_828E9A48(int i, const Guid_828E9A48 &g) : id(i), guid(g)
    {
    }
};

struct Pair_828E9A48 {
    int first;
    int second;
};

struct Map_828E9A48;
extern "C" Pair_828E9A48 *fn_828E6B10(Pair_828E9A48 *, Map_828E9A48 *, const Key_828E9A48 *);
extern "C" int *fn_828E7FB0(Map_828E9A48 *, const Key_828E9A48 *);

struct Map_828E9A48 {
    unsigned int count(const Key_828E9A48 &key)
    {
        Pair_828E9A48 range;
        unsigned int num;
        std::bidirectional_iterator_tag category;

        fn_828E6B10(&range, this, &key);
        num = 0;
        fn_828E6240(range.first, range.second, &num, category);
        return num;
    }
};

struct Inner_828E9A48 {
    char pad[0x28];
    int keyId;
};

struct Iface_828E9A48 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual Guid_828E9A48 getGuid();
};

struct Obj_828E9A48 {
    int pad0;
    Inner_828E9A48 *inner;
    int pad8;
    int padc;
    Iface_828E9A48 *iface;
};

extern "C" Map_828E9A48 *fn_828E8EF8(void);
extern "C" int *fn_828E97F8(Inner_828E9A48 *, int);

extern "C" int fn_828E9A48(Obj_828E9A48 *obj)
{
    Guid_828E9A48 guid = obj->iface->getGuid();
    Key_828E9A48 key(obj->inner->keyId, guid);

    if (fn_828E8EF8()->count(key) != 0) {
        return *fn_828E7FB0(fn_828E8EF8(), &key);
    } else {
        Inner_828E9A48 *inner = obj->inner;
        int val = fn_828B55F8(&guid);
        return *fn_828E97F8(inner, val);
    }
}
