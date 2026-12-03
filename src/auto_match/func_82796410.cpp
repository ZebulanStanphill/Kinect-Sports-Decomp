struct List_82796410 {
    void **data;
    unsigned int count;
    void Erase(unsigned int index);
};

extern "C" void fn_82796100(List_82796410 *list, int index);
extern "C" void fn_82794B38(void *item);
extern "C" void fn_8267BE38(void *item);
extern "C" void *memmove(void *d, const void *s, unsigned int n);

void List_82796410::Erase(unsigned int index)
{
    if (count == 1) {
        fn_82796100(this, 0);
    } else {
        void *item = data[index];
        if (item) {
            fn_82794B38(item);
            fn_8267BE38(item);
        }
        memmove(&data[index], &data[index + 1], (count - index - 1) * sizeof(void *));
        count--;
    }
}
