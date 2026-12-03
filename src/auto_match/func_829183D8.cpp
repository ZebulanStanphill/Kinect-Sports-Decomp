/* Writes, for each of the count four-component integer constants in values, whether each component
   is non-zero into flags, then stores the constants with fn_826313A8 and returns 0. */
struct Context_829183D8;

extern "C" void fn_826313A8(Context_829183D8 *context, unsigned int start, const int *values,
                            unsigned int count);

extern "C" int fn_829183D8(Context_829183D8 *context, unsigned int start, const int *values, int *flags,
                           unsigned int count)
{
    unsigned int n = count * 4;
    for (unsigned int i = 0; i < n; i++)
        flags[i] = values[i] != 0;
    fn_826313A8(context, start, values, count);
    return 0;
}
