void fn_82D783B8(int *counts, int code)
{
    int category = code & 15;
    unsigned int flags = ~(code >> 4);
    int first = (flags >> 1) & 1;
    int second = (flags >> 2) & 1;
    int third = (flags >> 3) & 1;
    int slot;
    int increment;

    if (category == 0) {
        increment = 1 << ((first * 2 + second) * 2);
        if ((*counts & (increment << 1)) == 0) {
            *counts += increment;
        }
    } else {
        slot = category == 1 ? first + 2 : second + 4;
        increment = 1 << ((slot * 2 + third) * 2);
        if ((*counts & (increment << 1)) == 0) {
            *counts += increment;
        }
    }
}
