typedef int (*Compare_82817CA8)(unsigned int, unsigned int);

typedef struct Entry_82817CA8 {
    unsigned int alternate;
    unsigned int primary;
    unsigned int value;
} Entry_82817CA8;

typedef struct List_82817CA8 {
    int count;
    Entry_82817CA8 *data;
} List_82817CA8;

int fn_82817CA8(List_82817CA8 *self, unsigned int key, int nth, unsigned int mode, Entry_82817CA8 **out,
                Compare_82817CA8 compare)
{
    Entry_82817CA8 *entry;
    Entry_82817CA8 *first;
    *out = 0;
    if (self && key && compare) {
        int count = 0;
        first = self->data;
        entry = first;
        if (first < first + self->count) {
            do {
                unsigned int value;
                switch (mode) {
                case 1:
                    value = entry->alternate;
                    break;
                case 0:
                    value = entry->primary;
                    break;
                default:
                    goto next;
                }
                if (value && compare(value, key) == 0) {
                    if (nth == count) {
                        *out = entry;
                        return 1;
                    }
                    count++;
                }
            next:
                entry++;
            } while (entry < self->data + self->count);
        }
    }
    return 0;
}
