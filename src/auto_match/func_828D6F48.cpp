// std::rotate over checked deque iterators: rotates the unchecked range and returns
// first advanced by (last - mid).
struct Deque_828D6F48;

struct Proxy_828D6F48 {
    const Deque_828D6F48 *container; /* 0x0 */
    void *firstIterator;             /* 0x4 */
};

struct Deque_828D6F48 {
    Proxy_828D6F48 *proxy; /* 0x0 */
};

struct IteratorBase_828D6F48 {
    Proxy_828D6F48 *proxy;       /* 0x0 */
    IteratorBase_828D6F48 *next; /* 0x4 */

    IteratorBase_828D6F48() : proxy(0), next(0)
    {
    }

    __forceinline IteratorBase_828D6F48(const IteratorBase_828D6F48 &right) : proxy(0), next(0)
    {
        *this = right;
    }

    IteratorBase_828D6F48 &operator=(const IteratorBase_828D6F48 &right)
    {
        if (proxy != right.proxy) {
            if (right.proxy != 0) {
                Adopt(right.proxy->container);
            }
        }
        return *this;
    }

    void Adopt(const Deque_828D6F48 *parent)
    {
        if (parent != 0) {
            proxy = parent->proxy;
        }
    }

    const Deque_828D6F48 *GetContainer() const
    {
        return proxy == 0 ? 0 : proxy->container;
    }
};

struct Unchecked_828D6F48 {
    const Deque_828D6F48 *container; /* 0x0 */
    unsigned int offset;             /* 0x4 */
};

struct Iterator_828D6F48 : IteratorBase_828D6F48 {
    unsigned int offset; /* 0x8 */

    __forceinline Iterator_828D6F48 &operator+=(int count)
    {
        offset += count;
        return *this;
    }

    bool operator!=(const Iterator_828D6F48 &right) const
    {
        return offset != right.offset;
    }

    int operator-(const Iterator_828D6F48 &right) const
    {
        return right.offset < offset ? (int)(offset - right.offset) : -(int)(right.offset - offset);
    }
};

extern "C" void fn_828D5E50(Unchecked_828D6F48 first, Unchecked_828D6F48 mid, Unchecked_828D6F48 last,
                            int mode, int depth);

__forceinline Unchecked_828D6F48 Unchecked(Iterator_828D6F48 source)
{
    const Deque_828D6F48 *container = source.GetContainer();
    Unchecked_828D6F48 result;

    result.container = container;
    result.offset = source.offset;
    return result;
}

/* std::distance for random-access iterators: the count starts at zero and the difference is added. */
static __forceinline int Distance(Iterator_828D6F48 first, Iterator_828D6F48 last)
{
    int count = 0;

    count += last - first;
    return count;
}

extern "C" Iterator_828D6F48 fn_828D6F48(Iterator_828D6F48 first, Iterator_828D6F48 mid,
                                         Iterator_828D6F48 last)
{
    if (first != mid && mid != last) {
        fn_828D5E50(Unchecked(first), Unchecked(mid), Unchecked(last), 0, 0);
        first += Distance(mid, last);
    }
    return first;
}
