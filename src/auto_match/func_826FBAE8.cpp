// Sorts a slice of an array of reference-counted object pointers: a
// quicksort with an explicit range stack that finishes short ranges with an
// insertion sort.

struct Object_826FBAE8 {
    void *vtable;
    int refCount;
};

extern "C" {
void fn_8267C498(Object_826FBAE8 *object);
unsigned char fn_826FA080(void *context, Object_826FBAE8 *a, Object_826FBAE8 *b);
}

struct Ptr_826FBAE8 {
    Object_826FBAE8 *object;

    operator Object_826FBAE8 *() const
    {
        return object;
    }

    __forceinline Ptr_826FBAE8(const Ptr_826FBAE8 &other)
    {
        if (other)
            other.object->refCount++;
        object = other.object;
    }

    __forceinline ~Ptr_826FBAE8()
    {
        if (object != 0)
            fn_8267C498(object);
    }

    __forceinline Ptr_826FBAE8 &operator=(const Ptr_826FBAE8 &other)
    {
        if (other)
            other.object->refCount++;
        if (object != 0)
            fn_8267C498(object);
        object = other.object;
        return *this;
    }
};

struct Array_826FBAE8 {
    Ptr_826FBAE8 *data;
};

struct Less_826FBAE8 {
    unsigned char unused;
};

static __forceinline void Swap_826FBAE8(Ptr_826FBAE8 &a, Ptr_826FBAE8 &b)
{
    Ptr_826FBAE8 tmp(a);
    a = b;
    b = tmp;
}

static __forceinline bool Less_826FBAE8_Call(Less_826FBAE8 &less, const Ptr_826FBAE8 &a,
                                             const Ptr_826FBAE8 &b)
{
    return fn_826FA080(&less, a.object, b.object) != 0;
}

extern "C" void fn_826FBAE8(Array_826FBAE8 *array, unsigned int start, unsigned int end, Less_826FBAE8 less)
{
    int stack[80];
    int *top;
    int base;
    int limit;

    if (end - start < 2)
        return;
    top = stack;
    base = start;
    limit = end;
    for (;;) {
        int length = limit - base;
        int i;
        int j;

        if (length > 9) {
            int pivot = base + length / 2;
            Swap_826FBAE8(array->data[base], array->data[pivot]);
            i = base + 1;
            j = limit - 1;
            if (Less_826FBAE8_Call(less, array->data[j], array->data[i]))
                Swap_826FBAE8(array->data[j], array->data[i]);
            if (Less_826FBAE8_Call(less, array->data[base], array->data[i]))
                Swap_826FBAE8(array->data[base], array->data[i]);
            if (Less_826FBAE8_Call(less, array->data[j], array->data[base]))
                Swap_826FBAE8(array->data[j], array->data[base]);
            for (;;) {
                do {
                    i++;
                } while (Less_826FBAE8_Call(less, array->data[i], array->data[base]));
                do {
                    j--;
                } while (Less_826FBAE8_Call(less, array->data[base], array->data[j]));
                if (i > j)
                    break;
                Swap_826FBAE8(array->data[i], array->data[j]);
            }
            Swap_826FBAE8(array->data[base], array->data[j]);
            if (j - base > limit - i) {
                top[0] = base;
                top[1] = j;
                base = i;
            } else {
                top[0] = i;
                top[1] = limit;
                limit = j;
            }
            top += 2;
        } else {
            int off;
            j = base;
            for (i = j + 1; i < limit; j = i, i++) {
                for (;; j--) {
                    Ptr_826FBAE8 *p;
                    off = j << 2;
                    p = (Ptr_826FBAE8 *)((char *)array->data + off);
                    if (!Less_826FBAE8_Call(less, p[1], p[0]))
                        break;
                    p = (Ptr_826FBAE8 *)((char *)array->data + off);
                    Swap_826FBAE8(p[1], p[0]);
                    if (j == base)
                        break;
                }
            }
            if (top > stack) {
                top -= 2;
                base = top[0];
                limit = top[1];
            } else {
                break;
            }
        }
    }
}
