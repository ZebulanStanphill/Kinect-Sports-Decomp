typedef struct Array_82EE2D50 {
    unsigned int *data;
    unsigned int count;
    unsigned int capacity;
    unsigned int grow;
} Array_82EE2D50;

extern void fn_82E4FE40(void *p);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
void *memset(void *dst, int val, unsigned int size);
void *memcpy(void *dst, const void *src, unsigned int size);

#define MIN_82EE2D50(a, b) ((a) < (b) ? (a) : (b))
#define MAX_82EE2D50(a, b) ((a) > (b) ? (a) : (b))

int fn_82EE2D50(Array_82EE2D50 *a, unsigned int n, int grow)
{
    if (grow != -1) {
        a->grow = grow;
    }
    if (n == 0) {
        if (a->data != 0) {
            fn_82E4FE40(a->data);
        }
        a->data = 0;
        a->capacity = 0;
        a->count = 0;
        return 1;
    }
    if (a->data == 0) {
        unsigned int size = n * 4;
        unsigned int *p = (unsigned int *)fn_82E50BE8(size, 0, 0, 0, 0);
        a->data = p;
        if (p == 0) {
            return 0;
        }
        memset(p, 0, size);
        a->capacity = n;
        a->count = n;
        return 1;
    }
    if (n <= a->capacity) {
        if (n <= a->count) {
            a->count = n;
            return 1;
        }
        memset(a->data + a->count, 0, (n - a->count) * 4);
        a->count = n;
        return 1;
    } else {
        unsigned int inc = a->grow;
        unsigned int newcap;
        unsigned int *p;
        if (inc == 0) {
            inc = a->count >> 3;
            inc = MIN_82EE2D50(0x400u, MAX_82EE2D50(4u, inc));
        }
        if (n < a->capacity + inc)
            newcap = a->capacity + inc;
        else
            newcap = n;
        p = (unsigned int *)fn_82E50BE8(newcap * 4, 0, 0, 0, 0);
        if (p == 0) {
            return 0;
        }
        memcpy(p, a->data, a->count * 4);
        memset(p + a->count, 0, (n - a->count) * 4);
        if (a->data != 0) {
            fn_82E4FE40(a->data);
        }
        a->data = p;
        a->capacity = newcap;
        a->count = n;
        return 1;
    }
}
