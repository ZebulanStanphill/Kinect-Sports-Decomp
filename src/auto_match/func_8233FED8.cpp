class Pair_8233FED8
{
  public:
    float key;
    int value;

    Pair_8233FED8(const Pair_8233FED8 &other) : key(other.key), value(other.value)
    {
    }
};

static __forceinline bool Greater(Pair_8233FED8 left, Pair_8233FED8 right)
{
    return left.key > right.key;
}

template <class T> static __forceinline void Swap(T &left, T &right)
{
    T temp = left;
    left = right;
    right = temp;
}

static __forceinline void SwapPair(Pair_8233FED8 *left, Pair_8233FED8 *right)
{
    if (left != right) {
        Swap(left->key, right->key);
        Swap(left->value, right->value);
    }
}

extern "C" void fn_8233FED8(Pair_8233FED8 *first, Pair_8233FED8 *mid, Pair_8233FED8 *last)
{
    if (Greater(*mid, *first)) {
        SwapPair(mid, first);
    }
    if (Greater(*last, *mid)) {
        SwapPair(last, mid);
    }
    if (Greater(*mid, *first)) {
        SwapPair(mid, first);
    }
}
