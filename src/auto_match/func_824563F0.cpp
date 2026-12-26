// Wraps a callback in a std::tr1::shared_ptr made in one block (make_shared's
// _Ref_count_obj layout, vtable lbl_821AFB20), registers a weak_ptr to it in the
// owner's listener list and returns the shared_ptr. Pointee_82456688 is the
// placeholder the push_back unit (func_82456688) uses for the callback type: a
// std::tr1::function-like object whose implementation lives in its own storage
// or on the heap.
#include <stddef.h>
#include <memory>
#include <vector>

struct Pointee_82456688;

typedef std::tr1::_Ptr_base<Pointee_82456688> PtrBase;
typedef std::tr1::weak_ptr<Pointee_82456688> WeakPtr;

extern "C" {
void fn_8228E658(PtrBase *self, const PtrBase *other);
void *fn_8265C9E0(unsigned int size);
void fn_82359C18(Pointee_82456688 *callback);
extern char lbl_821AFB20[];
}

template <> template <> __forceinline void PtrBase::_Resetw(const PtrBase &other)
{
    fn_8228E658(this, &other);
}

template <> void std::vector<WeakPtr>::push_back(const WeakPtr &value);

struct CallbackImpl_824563F0 {
    virtual CallbackImpl_824563F0 *_Copy(void *where) const = 0;
};

struct Pointee_82456688 {
    union {
        char space[0x10];
        double align;
    };
    CallbackImpl_824563F0 *impl;

    __forceinline Pointee_82456688(const Pointee_82456688 &other)
    {
        if (other.impl == 0)
            impl = 0;
        else if (other.local())
            impl = other.impl->_Copy(&space);
        else
            impl = other.impl->_Copy(0);
    }
    __forceinline bool local() const { return (void *)impl == (void *)&space; }
    __forceinline ~Pointee_82456688() { fn_82359C18(this); }
};

struct Block_824563F0 {
    void *vt;
    long uses;
    long weaks;
    int pad;
    Pointee_82456688 obj;
};

struct SharedPtrLayout_824563F0 {
    Pointee_82456688 *ptr;
    Block_824563F0 *rep;
};

struct Owner_824563F0 {
    char pad[0xc];
    std::vector<WeakPtr> listeners;
};

typedef std::tr1::shared_ptr<Pointee_82456688> SharedPtr;

static __forceinline Block_824563F0 *init_block(Block_824563F0 *block, const Pointee_82456688 &callback)
{
    block->uses = 1;
    block->weaks = 1;
    block->vt = lbl_821AFB20;
    new (&block->obj) Pointee_82456688(callback);
    return block;
}

extern "C" SharedPtr *fn_824563F0(SharedPtr *result, Owner_824563F0 *owner, Pointee_82456688 callback)
{
    Block_824563F0 *mem = (Block_824563F0 *)fn_8265C9E0(sizeof(Block_824563F0));
    Block_824563F0 *block = mem ? init_block(mem, callback) : 0;
    SharedPtrLayout_824563F0 *raw = (SharedPtrLayout_824563F0 *)result;
    raw->rep = block;
    raw->ptr = (Pointee_82456688 *)((unsigned int)block + offsetof(Block_824563F0, obj));
    WeakPtr listener(*result);
    owner->listeners.push_back(listener);
    return result;
}
