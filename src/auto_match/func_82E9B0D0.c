void fn_82E9B0D0(int value, unsigned int *bits)
{
    int magnitude = value < 0 ? -value : value;

    if (magnitude == 0) {
        *bits = 0;
        return;
    }
    if (magnitude < 3) {
        *bits = 1;
        return;
    }
    if (magnitude < 7) {
        *bits = 2;
        return;
    }
    if (magnitude < 15) {
        *bits = 3;
        return;
    }
    *bits = (magnitude < 31) ? 4 : 5;
}
