struct Node_826A18A8 {
    int padding;
    Node_826A18A8 *lower;
};

extern "C" void fn_82694D70(Node_826A18A8 *);

struct String_826A18A8 {
    Node_826A18A8 *node;

    __forceinline void ResolveLower() const
    {
        if (node->lower == 0) {
            fn_82694D70(node);
        }
    }
};

extern "C" bool fn_826A18A8(const String_826A18A8 *self, const String_826A18A8 *other, bool caseSensitive)
{
    if (caseSensitive) {
        return self->node == other->node;
    }
    other->ResolveLower();
    return other->node->lower == self->node->lower;
}
