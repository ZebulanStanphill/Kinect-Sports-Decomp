// Releases a session entry: when its object still resolves to a target, the target is released through
// fn_8266F740; the entry's shared object is reset, the owner's current entry is cleared (restoring the
// default state in the owner's view) and the entry's resource is freed.
#include <memory>

extern "C" void fn_822315A0(std::tr1::_Ref_count_base *rep);

struct Object_82271830;
struct Target_82271830;

template <> __forceinline void std::tr1::_Ptr_base<Object_82271830>::_Decref()
{
    if (_Rep != 0)
        fn_822315A0(_Rep);
}

template <> __forceinline void std::tr1::_Ptr_base<Target_82271830>::_Decref()
{
    if (_Rep != 0)
        fn_822315A0(_Rep);
}

struct Entry_82271830 {
    unsigned int key;                             // 0x0000
    std::tr1::shared_ptr<Object_82271830> object; // 0x0004
    char unk000C[0x10b0 - 0xc];
    unsigned int pending; // 0x10B0
    void *resource;       // 0x10B4
};

struct View_82271830 {
    char unk000[0x1a4];
    unsigned int state; // 0x1A4
};

struct Owner_82271830 {
    View_82271830 *view; // 0x00
    char unk04[0xd8 - 0x4];
    unsigned int modified;   // 0xD8
    unsigned int currentKey; // 0xDC
};

extern "C" unsigned int lbl_8326B370[];

std::tr1::shared_ptr<Target_82271830> fn_82279C58(Object_82271830 *object);

extern "C" {
void fn_8266F740(Target_82271830 *target);
void fn_8251FA58(void *resource);
}

extern "C" void fn_82271830(Owner_82271830 *self, Entry_82271830 *entry)
{
    if (entry->object) {
        if (fn_82279C58(entry->object.get())) {
            fn_8266F740(fn_82279C58(entry->object.get()).get());
        }
        entry->object.reset();
    }
    if (entry->pending != 0) {
        entry->pending = 0;
    }
    if (self->currentKey == entry->key && self->view != 0) {
        if (self->modified != 0) {
            self->modified = 0;
            self->view->state = lbl_8326B370[9];
        }
        self->currentKey = 0;
    }
    if (entry->resource != 0) {
        fn_8251FA58(entry->resource);
        entry->resource = 0;
    }
}
