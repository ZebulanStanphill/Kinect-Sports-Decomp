// std::_Adjust_heap over shared pointers ordered by fn_828B9180 (a max-heap on "greater"):
// moves the hole down to the larger child, then pushes the value back up (fn_828B6B60).
struct Pointer_828B7258 {
    void *object;    /* 0x00 */
    void *reference; /* 0x04 */
};

struct Greater_828B7258 {};

extern "C" float fn_828B9180(void *object);
extern "C" void fn_822315A0(void *reference);
extern "C" void fn_828B6B60(Pointer_828B7258 *first, int hole, int top, Pointer_828B7258 *value,
                            Greater_828B7258 pred);

static __forceinline unsigned char Greater(Pointer_828B7258 *left, Pointer_828B7258 *right)
{
    void *leftObject = left->object;
    void *rightObject = right->object;
    float first = fn_828B9180(leftObject);
    return first > fn_828B9180(rightObject);
}

static __forceinline void Move(Pointer_828B7258 *destination, Pointer_828B7258 *source)
{
    Pointer_828B7258 temporary;
    void *object = 0;
    void *reference = 0;
    void *old;
    if (&temporary != source) {
        void **slot = &source->reference;
        reference = *slot;
        *slot = 0;
        object = source->object;
        source->object = 0;
    }
    old = destination->reference;
    destination->reference = reference;
    destination->object = object;
    if (old != 0) {
        fn_822315A0(old);
    }
}

extern "C" void fn_828B7258(Pointer_828B7258 *first, int hole, int bottom, Pointer_828B7258 *value,
                            Greater_828B7258 pred)
{
    int top = hole;
    int idx = 2 * hole + 2;
    for (; idx < bottom; idx = 2 * idx + 2) {
        if (Greater(first + idx, first + (idx - 1))) {
            --idx;
        }
        Move(first + hole, first + idx);
        hole = idx;
    }
    if (idx == bottom) {
        Pointer_828B7258 *destination = first + hole;
        Move(destination, first + (bottom - 1));
        hole = bottom - 1;
    }
    fn_828B6B60(first, hole, top, value, pred);
}
