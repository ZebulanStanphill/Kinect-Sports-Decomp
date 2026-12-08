typedef struct Range_82552D10 {
    int first;
    int last;
    int limit;
    int pad;
} Range_82552D10;

extern int fn_825354B8(int *handle, unsigned int count, int flags, int owner, Range_82552D10 *range, int extra);
extern int fn_82535298(int *handle, int owner, Range_82552D10 *range);
extern void fn_82536288(int *handle);
extern void fn_822CD140(Range_82552D10 *range);

void fn_82552D10(int *self, int *source, unsigned int count, int extra)
{
    int handle;
    Range_82552D10 range;

    range.first = 0;
    range.last = 0;
    range.limit = 0;
    handle = *source;
    if (count != 0) {
        handle = fn_825354B8(&handle, count, 0, *self, &range, extra);
    } else {
        handle = fn_82535298(&handle, *self, &range);
    }
    fn_82536288(&handle);
    fn_822CD140(&range);
}
