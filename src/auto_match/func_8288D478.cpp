struct Proxy_8288D478;

struct Container_8288D478 {
    Proxy_8288D478 *proxy; /* 0x0 */
};

struct Proxy_8288D478 {
    const Container_8288D478 *container; /* 0x0 */
};

struct IteratorBase_8288D478 {
    Proxy_8288D478 *proxy;       /* 0x0 */
    IteratorBase_8288D478 *next; /* 0x4 */

    IteratorBase_8288D478() : proxy(0), next(0)
    {
    }

    IteratorBase_8288D478(const IteratorBase_8288D478 &right) : proxy(0), next(0)
    {
        *this = right;
    }

    IteratorBase_8288D478 &operator=(const IteratorBase_8288D478 &right)
    {
        if (proxy != right.proxy) {
            Adopt(right.proxy->container);
        }
        return *this;
    }

    void Adopt(const Container_8288D478 *parent)
    {
        if (parent != 0) {
            Proxy_8288D478 *parentProxy = parent->proxy;

            proxy = parentProxy;
        }
    }

    const Container_8288D478 *GetContainer() const
    {
        return proxy == 0 ? 0 : proxy->container;
    }
};

struct Unchecked_8288D478 {
    const Container_8288D478 *container; /* 0x0 */
    unsigned int offset;                 /* 0x4 */

    Unchecked_8288D478(unsigned int off, const Container_8288D478 *cont) : container(cont), offset(off)
    {
    }
};

struct Iterator_8288D478 : IteratorBase_8288D478 {
    unsigned int offset; /* 0x8 */

    Unchecked_8288D478 Unchecked() const
    {
        return Unchecked_8288D478(offset, GetContainer());
    }

    Iterator_8288D478 &Rechecked(Unchecked_8288D478 right)
    {
        offset = right.offset;
        return *this;
    }
};

inline Unchecked_8288D478 Unchecked(Iterator_8288D478 source)
{
    return source.Unchecked();
}

inline Iterator_8288D478 &Rechecked(Iterator_8288D478 &destination, Unchecked_8288D478 source)
{
    return destination.Rechecked(source);
}

extern "C" Unchecked_8288D478 fn_8288BFA8(Unchecked_8288D478 first, Unchecked_8288D478 last,
                                          const unsigned short &value);

Iterator_8288D478 Find_8288D478(Iterator_8288D478 first, Iterator_8288D478 last, const unsigned short &value)
{
    return Rechecked(first, fn_8288BFA8(Unchecked(first), Unchecked(last), value));
}
