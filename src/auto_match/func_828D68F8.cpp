// std::copy over checked deque iterators: copies the unchecked range and rechecks the
// destination with the returned position.
struct Deque_828D68F8;

struct Proxy_828D68F8 {
    const Deque_828D68F8 *container; /* 0x0 */
    void *firstIterator;             /* 0x4 */
};

struct Deque_828D68F8 {
    Proxy_828D68F8 *proxy; /* 0x0 */
};

struct IteratorBase_828D68F8 {
    Proxy_828D68F8 *proxy;       /* 0x0 */
    IteratorBase_828D68F8 *next; /* 0x4 */

    IteratorBase_828D68F8() : proxy(0), next(0)
    {
    }

    __forceinline IteratorBase_828D68F8(const IteratorBase_828D68F8 &right) : proxy(0), next(0)
    {
        *this = right;
    }

    IteratorBase_828D68F8 &operator=(const IteratorBase_828D68F8 &right)
    {
        if (proxy != right.proxy) {
            if (right.proxy != 0) {
                Adopt(right.proxy->container);
            }
        }
        return *this;
    }

    void Adopt(const Deque_828D68F8 *parent)
    {
        if (parent != 0) {
            proxy = parent->proxy;
        }
    }

    const Deque_828D68F8 *GetContainer() const
    {
        return proxy == 0 ? 0 : proxy->container;
    }
};

struct Unchecked_828D68F8 {
    Unchecked_828D68F8()
    {
    }

    Unchecked_828D68F8(unsigned int off, const Deque_828D68F8 *deque) : container(deque), offset(off)
    {
    }

    const Deque_828D68F8 *container; /* 0x0 */
    unsigned int offset;             /* 0x4 */
};

struct Iterator_828D68F8 : IteratorBase_828D68F8 {
    unsigned int offset; /* 0x8 */
};

struct NonscalarTag_828D68F8 {
};

extern "C" Unchecked_828D68F8 fn_828D5268(Unchecked_828D68F8 first, Unchecked_828D68F8 last,
                                          Unchecked_828D68F8 dest, NonscalarTag_828D68F8 tag);

__forceinline Unchecked_828D68F8 Unchecked(Iterator_828D68F8 source)
{
    return Unchecked_828D68F8(source.offset, source.GetContainer());
}

__forceinline Iterator_828D68F8 &Rechecked(Iterator_828D68F8 &iter, Unchecked_828D68F8 right)
{
    iter.offset = right.offset;
    return iter;
}

static __forceinline Unchecked_828D68F8 CopyImpl(Unchecked_828D68F8 first, Unchecked_828D68F8 last,
                                                 Unchecked_828D68F8 dest)
{
    NonscalarTag_828D68F8 tag;
    return fn_828D5268(first, last, dest, tag);
}

extern "C" Iterator_828D68F8 fn_828D68F8(Iterator_828D68F8 first, Iterator_828D68F8 last,
                                         Iterator_828D68F8 dest)
{
    return Rechecked(dest, CopyImpl(Unchecked(first), Unchecked(last), Unchecked(dest)));
}
