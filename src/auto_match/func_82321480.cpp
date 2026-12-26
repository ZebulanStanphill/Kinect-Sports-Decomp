// Wraps a callback in a std::tr1::shared_ptr made in one block (make_shared's
// _Ref_count_obj layout, vtable lbl_821AFB30), registers a weak_ptr to it in the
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
typedef std::tr1::shared_ptr<Pointee_82456688> SharedPtr;

extern "C" {
void fn_8228E658(PtrBase *self, const PtrBase *other);
void *fn_8265C9E0(unsigned int size);
extern char lbl_821AFB30[];
}

template <> void std::vector<WeakPtr>::push_back(const WeakPtr &value);

struct CallbackImpl_82321480 {
    virtual CallbackImpl_82321480 *_Copy(void *where) const = 0;
};

union CallbackStorage_82321480 {
    char space[0x10];
    double align;
};

struct Pointee_82456688 {
    CallbackStorage_82321480 storage;
    CallbackImpl_82321480 *impl;

    __forceinline Pointee_82456688(const Pointee_82456688 &other)
    {
        if (other.impl == 0)
            impl = 0;
        else if (other.local())
            impl = other.impl->_Copy(&storage.space);
        else
            impl = other.impl->_Copy(0);
    }

    __forceinline bool local() const
    {
        return (void *)impl == (void *)&storage.space;
    }
};

struct Block_82321480 {
    void *vt;
    long uses;
    long weaks;
    int pad;
    Pointee_82456688 obj;
};

struct SharedPtrLayout_82321480 {
    Pointee_82456688 *ptr;
    Block_82321480 *rep;
};

template <> template <> __forceinline void PtrBase::_Resetw(const PtrBase &other)
{
    fn_8228E658(this, &other);
}

struct Owner_82321480 {
    std::vector<WeakPtr> listeners;
};

static __forceinline Block_82321480 *init_block(Block_82321480 *block, const Pointee_82456688 &callback)
{
    block->uses = 1;
    block->weaks = 1;
    block->vt = lbl_821AFB30;
    new (&block->obj) Pointee_82456688(callback);
    return block;
}

extern "C" SharedPtr *fn_82321480(SharedPtr *result, Owner_82321480 *owner, const Pointee_82456688 &callback)
{
    Block_82321480 *mem = (Block_82321480 *)fn_8265C9E0(sizeof(Block_82321480));
    Block_82321480 *block = mem ? init_block(mem, callback) : 0;
    SharedPtrLayout_82321480 *raw = (SharedPtrLayout_82321480 *)result;
    raw->rep = block;
    raw->ptr = (Pointee_82456688 *)((unsigned int)block + offsetof(Block_82321480, obj));
    WeakPtr listener(*result);
    owner->listeners.push_back(listener);
    return result;
}
