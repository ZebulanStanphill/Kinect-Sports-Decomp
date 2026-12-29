#include "xdk/vectorintrinsics.h"
#define _Raise __declspec(noinline) __declspec(noreturn) _Raise
#include <exception>
#undef _Raise
#include <set>

struct Element_825BAD90 {
    unsigned short key;
};

inline bool operator<(const Element_825BAD90 &a, const Element_825BAD90 &b)
{
    return a.key < b.key;
}

typedef std::set<Element_825BAD90> Set_825BA778;
typedef Set_825BA778::_Mybase Tree_825BA778;
typedef Tree_825BA778::_Node Node_825BA778;

extern "C" {
void *fn_8265C9E0(unsigned int);
void fn_8265CA20(void *);
void fn_825BAD30(Tree_825BA778 *, Node_825BA778 *);

struct Result_825BA778 {
    Node_825BA778 *node;
    bool added;
    Result_825BA778(const Result_825BA778 &);
};

Result_825BA778 fn_825BAB48(Tree_825BA778 *, const Element_825BAD90 &);
}

template <> __forceinline Node_825BA778 *std::allocator<Node_825BA778>::allocate(size_type count)
{
    Node_825BA778 *node = (Node_825BA778 *)fn_8265C9E0(count * sizeof(Node_825BA778));
    if (node)
        return node;
    stdext::bad_alloc(0)._Raise();
}

template <> __forceinline void std::allocator<Node_825BA778>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> Tree_825BA778::iterator Tree_825BA778::erase(const_iterator, const_iterator);

template <> __forceinline void Tree_825BA778::_Erase(_Nodeptr root)
{
    while (!root->_Isnil) {
        fn_825BAD30(this, root->_Right);
        Node_825BA778 *next = root->_Left;
        fn_8265CA20(root);
        root = next;
    }
}

struct Path_825BA778 {
    char pad00[6];
    Element_825BAD90 id;
    unsigned short next;
    char pad0a[10];
    float position[3];
    char pad20[0x14];
    unsigned int resource;
    char name[64];
};

struct Link_825BA778 {
    int active;
    Link_825BA778 *next;
    int id;
    void *data;
};

struct List_825BA778 {
    void *manager;
    Link_825BA778 first;
};

struct Scene_825BA778 {
    char pad00[0x2fc];
    void *paths;
    char pad300[0x54c];
    List_825BA778 list;
};

extern "C" {
extern __vector4 lbl_83296BD0, lbl_83296BC0;
void fn_825354B8(unsigned int *, __vector4 *, int, void *, __vector4 *, __vector4 *);
Path_825BA778 *fn_8255BFC0(void *, unsigned short);
bool fn_82552DA0(Scene_825BA778 *, unsigned short, const char *);
void *fn_82535780(unsigned int *, void *);
}

static __forceinline int valid(const unsigned int *id)
{
    const unsigned int *resource = id;
    return resource ? *resource != 0 : 0;
}

static __forceinline void walk(Set_825BA778 &seen, Path_825BA778 *path, Scene_825BA778 *scene)
{
    fn_825BAB48(&seen, path->id);
    while ((path = fn_8255BFC0(scene->paths, path->next)) != 0 && seen.find(path->id) == seen.end())
        fn_825BAB48(&seen, path->id);
}

static __forceinline Link_825BA778 *lookup(List_825BA778 *list, int id)
{
    Link_825BA778 *node = &list->first;
    if (!node->active)
        node = node->next;
    for (; node; node = node->next)
        if (node->id == id)
            return node;
    return 0;
}

extern "C" void fn_825BA778(Path_825BA778 *self, Scene_825BA778 *scene)
{
    {
        __vector4 right = __lvrx(self->position, 12);
        __vector4 left = __lvlx(self->position, 0);
        __vector4 zero = __VMXGetReg(77), mask = __VMXGetReg(67);
        __vector4 position = __vsel(__vor(left, __vsldoi(right, right, 4)), zero, mask);
        if (!self->next) {
            if (valid(&self->resource)) {
                unsigned int resource = self->resource;
                fn_825354B8(&resource, &position, 0, scene->list.manager, &lbl_83296BC0, &lbl_83296BD0);
            }
            return;
        }
    }
    if (!valid(&self->resource)) {
        int length = 0;
        while (length < 64 && self->name[length])
            ++length;
        if (!length)
            return;
    }
    Set_825BA778 seen;
    walk(seen, self, scene);
    seen.clear();
    if (fn_82552DA0(scene, self->id.key, self->name)) {
        walk(seen, self, scene);
        if (valid(&self->resource)) {
            int id = self->id.key;
            List_825BA778 *list = &scene->list;
            Link_825BA778 *link = lookup(list, id);
            if (link) {
                unsigned int resource = self->resource;
                link->data = fn_82535780(&resource, list->manager);
            }
        }
    }
}
