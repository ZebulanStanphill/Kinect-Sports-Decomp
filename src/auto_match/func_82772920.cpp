struct Entry_82772920 {
    int padding[5];
    int value;
    int tail[3];
};

extern "C" void fn_8267BE38(int);

extern "C" void fn_82772920(Entry_82772920 *base, unsigned int count)
{
    unsigned int lastAddress = (unsigned int)base + count * sizeof(*base) - sizeof(*base);
    if (count != 0) {
        unsigned int remaining = count;
        do {
            fn_8267BE38(((Entry_82772920 *)lastAddress)->value);
            lastAddress -= sizeof(*base);
        } while (--remaining != 0);
    }
}
