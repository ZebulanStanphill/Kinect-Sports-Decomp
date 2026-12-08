extern int fn_829B3A00(const void *a, const void *b);
extern void fn_82965280(void *compare, unsigned int *items, unsigned int count, int flags);

void fn_829B3A20(void *unused, unsigned int *items, unsigned int *count)
{
    if (*count > 1) {
        unsigned int kept;
        unsigned int i;
        fn_82965280(fn_829B3A00, items, *count, 0);
        kept = 1;
#if 1 == 1
        for (i = 1; i < *count; i++) {
            if (items[i] != items[i - 1]) {
                items[kept++] = items[i];
            }
        }
#elif 1 == 2
        for (i = 1; i < *count; i++) {
            if (items[i] != items[i - 1]) {
                items[kept] = items[i];
                kept++;
            }
        }
#elif 1 == 3
        for (i = 1; i < *count; i++) {
            unsigned int val = items[i];
            if (val != items[i - 1]) {
                items[kept++] = val;
            }
        }
#else
        i = 1;
        if (*count > 1) {
            do {
                if (items[i] != items[i - 1]) {
                    items[kept++] = items[i];
                }
                i++;
            } while (i < *count);
        }
#endif
        *count = kept;
    }
}
