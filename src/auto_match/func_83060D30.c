typedef struct Entry_83060D30 {
    int *p;
    int x;
} Entry_83060D30;

typedef struct Obj_83060D30 {
    int f0;
    Entry_83060D30 *begin;
    Entry_83060D30 *end;
    int fC;
    int f10;
    unsigned char sorted;
} Obj_83060D30;

extern Obj_83060D30 *fn_83060438(Obj_83060D30 *o);

int fn_83060D30(Obj_83060D30 *o)
{
    Entry_83060D30 *b;
    int count;
    int i;
    int n;
    int key;

    if (o->sorted == 0) {
        o = fn_83060438(o);
    }
    b = o->begin;
    count = 0;
    i = 0;
    n = o->end - b;
    while (i < n) {
        key = *b[i].p;
        i++;
        count++;
        while (i < n && *b[i].p == key) {
            i++;
        }
    }
    return count;
}
