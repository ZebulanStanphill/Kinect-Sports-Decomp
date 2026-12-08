// Constructs a map-style value (key, std::shared_ptr) into a freshly allocated node by moving the source:
// the shared_ptr move constructor is _Ptr_base's _Assign_rv, which swaps with an empty pointer.
#include <memory>
#include <utility>
#include <new>

struct Item_828E8A40 {};

struct Key_828E8A40 {
    int a;
    int b;
};

typedef std::pair<Key_828E8A40, std::shared_ptr<Item_828E8A40> > Val_828E8A40;

struct Node_828E8A40 {
    int f0;
    int f4;
    int f8;
    Val_828E8A40 val;
};

extern "C" Node_828E8A40 *fn_828A1D70();

extern "C" void fn_828E8A40(void *unused, Val_828E8A40 *src)
{
    Node_828E8A40 *n = fn_828A1D70();
    ::new ((void *)&n->val) Val_828E8A40(std::move(*src));
}
