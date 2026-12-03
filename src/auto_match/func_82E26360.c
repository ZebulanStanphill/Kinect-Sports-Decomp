extern int fn_82E260A8(unsigned int format, int *out);
extern unsigned int fn_82E26258(unsigned int format, unsigned int width, unsigned int height, int negate);

unsigned int fn_82E26360(unsigned int format, unsigned int width, int height)
{
    int negate;

    if (fn_82E260A8(format, 0) != 0 || height < 0) {
        negate = 0;
    } else {
        negate = 1;
    }
    return fn_82E26258(format, width, height < 0 ? -height : height, negate);
}
