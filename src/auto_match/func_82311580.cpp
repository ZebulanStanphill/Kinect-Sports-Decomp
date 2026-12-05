// circular_buffer<float>::set_capacity(8): reallocate, copy the live range, free the old storage.
// b + n copies the iterator and advances the copy out of line (fn_823119C8 is its operator+=).

inline void *operator new(unsigned int, void *where) throw()
{
    return where;
}

typedef float Elem;

extern "C" Elem *fn_82E21DB0(unsigned int count, void *hint);
extern "C" void fn_8265CA20(void *p);

struct CircularBuffer_82311580;

struct Iterator_82311580 {
    CircularBuffer_82311580 *m_buff;
    Elem *m_it;

    Iterator_82311580(CircularBuffer_82311580 *cb, Elem *it) : m_buff(cb), m_it(it)
    {
    }

    Iterator_82311580(const Iterator_82311580 &o) : m_buff(o.m_buff), m_it(o.m_it)
    {
    }

    __forceinline Iterator_82311580 operator+(int n) const;
};

extern "C" Iterator_82311580 *fn_823119C8(Iterator_82311580 *self, int n);

__forceinline Iterator_82311580 Iterator_82311580::operator+(int n) const
{
    Iterator_82311580 tmp(*this);
    return *fn_823119C8(&tmp, n);
}

struct CircularBuffer_82311580 {
    Elem *m_buff;
    Elem *m_end;
    Elem *m_first;
    Elem *m_last;
    unsigned int m_size;
};

static void increment(CircularBuffer_82311580 *cb, Elem *&p)
{
    if (++p == cb->m_end)
        p = cb->m_buff;
}

static void next(Iterator_82311580 &it)
{
    increment(it.m_buff, it.m_it);
    if (it.m_it == it.m_buff->m_last)
        it.m_it = 0;
}

static Elem *ucopy(Iterator_82311580 first, Iterator_82311580 last, Elem *dest)
{
    for (; first.m_it != last.m_it; next(first), ++dest)
        ::new ((void *)dest) Elem(*first.m_it);
    return dest;
}

extern "C" void fn_82311580(CircularBuffer_82311580 *self)
{
    unsigned int new_capacity = 8;
    if (new_capacity == (unsigned int)(self->m_end - self->m_buff))
        return;
    Elem *buff = fn_82E21DB0(new_capacity, 0);
    Iterator_82311580 b(self, self->m_size == 0 ? 0 : self->m_first);
    unsigned int sz = self->m_size;
    int n = *(sz < new_capacity ? &sz : &new_capacity);
    Elem *dest = ucopy(b, b + n, buff);
    for (unsigned int ii = 0; ii < self->m_size; ++ii, increment(self, self->m_first)) {
    }
    if (self->m_buff != 0)
        fn_8265CA20(self->m_buff);
    self->m_size = dest - buff;
    self->m_first = self->m_buff = buff;
    self->m_end = self->m_buff + new_capacity;
    self->m_last = dest == self->m_end ? self->m_buff : dest;
}
