// std::rotate over checked deque iterators: rotates the unchecked range and returns
// first advanced by (last - mid).
struct Deque_8287D760;

struct Proxy_8287D760 {
    const Deque_8287D760 *container; /* 0x0 */
    void *firstIterator;             /* 0x4 */
};

struct Deque_8287D760 {
    Proxy_8287D760 *proxy; /* 0x0 */
};

struct IteratorBase_8287D760 {
    Proxy_8287D760 *proxy;       /* 0x0 */
    IteratorBase_8287D760 *next; /* 0x4 */

    IteratorBase_8287D760() : proxy(0), next(0)
    {
    }

    __forceinline IteratorBase_8287D760(const IteratorBase_8287D760 &right) : proxy(0), next(0)
    {
        *this = right;
    }

    IteratorBase_8287D760 &operator=(const IteratorBase_8287D760 &right)
    {
        if (proxy != right.proxy) {
            if (right.proxy != 0) {
                Adopt(right.proxy->container);
            }
        }
        return *this;
    }

    void Adopt(const Deque_8287D760 *parent)
    {
        if (parent != 0) {
            proxy = parent->proxy;
        }
    }

    const Deque_8287D760 *GetContainer() const
    {
        return proxy == 0 ? 0 : proxy->container;
    }
};

struct Unchecked_8287D760 {
    const Deque_8287D760 *container; /* 0x0 */
    unsigned int offset;             /* 0x4 */
};

struct Iterator_8287D760 : IteratorBase_8287D760 {
    unsigned int offset; /* 0x8 */

    __forceinline Iterator_8287D760 &operator+=(int count)
    {
        offset += count;
        return *this;
    }

    bool operator!=(const Iterator_8287D760 &right) const
    {
        return offset != right.offset;
    }

    int operator-(const Iterator_8287D760 &right) const
    {
        return right.offset < offset ? (int)(offset - right.offset) : -(int)(right.offset - offset);
    }
};

extern "C" void fn_8287D1C8(Unchecked_8287D760 first, Unchecked_8287D760 mid, Unchecked_8287D760 last,
                            int mode, int depth);

__forceinline Unchecked_8287D760 Unchecked(Iterator_8287D760 source)
{
    const Deque_8287D760 *container = source.GetContainer();
    Unchecked_8287D760 result;

    result.container = container;
    result.offset = source.offset;
    return result;
}

/* std::distance for random-access iterators: the count starts at zero and the difference is added. */
static __forceinline int Distance(Iterator_8287D760 first, Iterator_8287D760 last)
{
    int count = 0;

    count += last - first;
    return count;
}

extern "C" Iterator_8287D760 fn_8287D760(Iterator_8287D760 first, Iterator_8287D760 mid,
                                         Iterator_8287D760 last)
{
    if (first != mid && mid != last) {
        fn_8287D1C8(Unchecked(first), Unchecked(mid), Unchecked(last), 0, 0);
        first += Distance(mid, last);
    }
    return first;
}
