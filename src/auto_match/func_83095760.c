typedef struct Entry_83095760 {
    unsigned short key;
    unsigned short idx;
} Entry_83095760;

typedef struct Array_83095760 {
    Entry_83095760 *data;
} Array_83095760;

extern int lbl_831BCF54[];

/* Merges the sorted run tmp[0..tmpCount) into the tail of arr->data[0..count)
   from the back, recording each entry's new position in its owner's table. */
void fn_83095760(Array_83095760 *arr, char *owners, int count, Entry_83095760 *tmp, int tmpCount)
{
    Entry_83095760 *data = arr->data;
    Entry_83095760 *a = &data[count - tmpCount - 1];
    Entry_83095760 *b = &tmp[tmpCount - 1];
    int i = count - 1;
    int ka = a->key;
    int kb = b->key;

    for (;;) {
        if (ka > kb) {
            data[i] = *a;
            *(unsigned short *)(lbl_831BCF54[(a->key & 1) + 2] + a->idx * 16 + owners) = i;
            i--;
            a--;
            ka = a->key;
        } else {
            data[i] = *b;
            *(unsigned short *)(lbl_831BCF54[(b->key & 1) + 2] + b->idx * 16 + owners) = i;
            i--;
            b--;
            kb = b->key;
            if (b < tmp) {
                return;
            }
        }
    }
}
