struct Item;
struct Deque;

struct Proxy {
    const Deque *cont;
    void *firstiter;
};

struct Deque {
    Proxy *proxy;
    Item **map;
    unsigned int mapsize, off, size;
};

struct IterBase {
    Proxy *proxy;
    IterBase *next;

    IterBase() : proxy(0), next(0)
    {
    }

    __forceinline IterBase(const IterBase &r) : proxy(0), next(0)
    {
        *this = r;
    }

    IterBase &operator=(const IterBase &r)
    {
        if (proxy != r.proxy) {
            if (r.proxy != 0)
                Adopt(r.proxy->cont);
        }
        return *this;
    }

    void Adopt(const Deque *p)
    {
        if (p != 0)
            proxy = p->proxy;
    }
};

struct ConstIter : IterBase {
    unsigned int off;

    __forceinline ConstIter(unsigned int o, const Deque *d)
    {
        Adopt(d);
        off = o;
    }

    __forceinline ConstIter &operator+=(int n)
    {
        off += n;
        return *this;
    }

    __forceinline ConstIter operator+(int n) const
    {
        ConstIter tmp = *this;
        return tmp += n;
    }

    ConstIter &operator++()
    {
        ++off;
        return *this;
    }

    bool operator!=(const ConstIter &r) const
    {
        return off != r.off;
    }

    int operator-(const ConstIter &r) const
    {
        return r.off < off ? (int)(off - r.off) : -(int)(r.off - off);
    }
};

extern "C" {
const Item *fn_8287CBD0(const ConstIter *it);
void fn_8287D048(Deque *self, const Item *v);
void fn_825AC9E8(Deque *self, const Item *v);
void fn_8287D470(ConstIter first, ConstIter last);
ConstIter fn_8287D760(ConstIter, ConstIter, ConstIter);
}

extern "C" void fn_8287E5C0(Deque *self, ConstIter where, ConstIter first, ConstIter last)
{
    unsigned int off = where - ConstIter(self->off, self);
    unsigned int old = self->size;
    if (first != last) {
        if (off <= old / 2) {
            for (; first != last; ++first)
                fn_8287D048(self, fn_8287CBD0(&first));
            unsigned int num = self->size - old;
            fn_8287D470(ConstIter(self->off, self), ConstIter(self->off, self) + num);
            fn_8287D760(ConstIter(self->off, self), ConstIter(self->off, self) + num,
                        ConstIter(self->off, self) + num + off);
        } else {
            for (; first != last; ++first)
                fn_825AC9E8(self, fn_8287CBD0(&first));
            fn_8287D760(ConstIter(self->off, self) + off, ConstIter(self->off, self) + old,
                        ConstIter(self->off + self->size, self));
        }
    }
}
