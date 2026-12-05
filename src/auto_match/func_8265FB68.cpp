struct Temporary_8265FB68 {
    void *first;
    void **last;
    Temporary_8265FB68(const Temporary_8265FB68 &other);
};

struct Range_8265FB68 {
    void *first;
    void *last;
    Temporary_8265FB68 Get();
};

extern "C" void fn_82663BE8(const Temporary_8265FB68 &self);

extern "C" void fn_8265FB68(Range_8265FB68 *range)
{
    fn_82663BE8(range->Get());
}
