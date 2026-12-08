extern int memcmp(const void *a, const void *b, unsigned int size);

typedef struct Key_82935D80 {
    int a;
    int b;
    int c;
    int d;
} Key_82935D80;

/* Returns the byte offset of key in table, appending it when it is not there yet. */
unsigned int fn_82935D80(const Key_82935D80 *key, Key_82935D80 *table, unsigned int *count)
{
    unsigned int n = *count;
    unsigned int i;

    for (i = 0; i < n; i++) {
        if (memcmp(key, &table[i], sizeof(Key_82935D80)) == 0) {
            return i * sizeof(Key_82935D80);
        }
    }
    table[n] = *key;
    *count = n + 1;
    return n * sizeof(Key_82935D80);
}
