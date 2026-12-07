// Finishes every session entry of the given owner (with the manager marked busy): when an entry's
// object still resolves to a target, the target is released through fn_8266F740; an entry without
// a handle gets one for a valid key, which also replaces the view's current keys; the entry's
// object is reset and the entry marked active.
#include <list>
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

struct Entry_8226D6A0 {
    void *owner;                                  // 0x0000
    std::tr1::shared_ptr<Object_82271830> object; // 0x0004
    char unk000C[0x10ac - 0xc];
    unsigned int active; // 0x10AC
    unsigned int handle; // 0x10B0
    void *resource;      // 0x10B4
};

struct View_8226D6A0 {
    char unk000[0x19c];
    unsigned int key0; // 0x19C
    unsigned int key1; // 0x1A0
};

struct Manager_8226D6A0 {
    View_8226D6A0 *view; // 0x00
    char unk04[0x9c - 0x4];
    int busy; // 0x9C
    char unkA0[0xa8 - 0xa0];
    std::list<Entry_8226D6A0> entries; // 0xA8
};

extern "C" unsigned int lbl_8326B370[];

std::tr1::shared_ptr<Target_82271830> fn_82279C58(Object_82271830 *object);

extern "C" {
Manager_8226D6A0 *fn_82270B70(void);
void fn_8266F740(Target_82271830 *target);
unsigned int fn_8266F580(int id);
unsigned int fn_82271280(Manager_8226D6A0 *manager, unsigned int key);
}

struct Resource_8226D6A0 {
    int unk00;
    int unk04;
    int id; // 0x08
};

static __forceinline void ReplaceKey(Manager_8226D6A0 *manager, unsigned int key, unsigned int handle)
{
    View_8226D6A0 *view = manager->view;
    unsigned int key0 = view->key0;
    unsigned int key1 = view->key1;
    if (key == key0) {
        if (handle != 0)
            view->key0 = handle;
        else
            view->key0 = lbl_8326B370[9];
    }
    if (key == key1) {
        view = manager->view;
        if (handle == 0)
            handle = lbl_8326B370[9];
        view->key1 = handle;
    }
}

extern "C" void fn_8226D6A0(void *owner)
{
    Manager_8226D6A0 *manager = fn_82270B70();

    if (manager->entries.size() == 0)
        return;
    int busy = manager->busy;
    manager->busy = 1;
    for (std::list<Entry_8226D6A0>::iterator it = manager->entries.begin(); it != manager->entries.end();
         ++it) {
        if (it->owner != owner)
            continue;
        if (it->object) {
            if (fn_82279C58(it->object.get())) {
                fn_8266F740(fn_82279C58(it->object.get()).get());
            }
            if (it->handle == 0) {
                unsigned int key = fn_8266F580(((Resource_8226D6A0 *)it->object.get())->id);
                if (key != 0)
                    it->handle = fn_82271280(manager, key);
                ReplaceKey(manager, key, it->handle);
            }
            it->object.reset();
        }
        it->active = 1;
    }
    manager->busy = busy;
}
