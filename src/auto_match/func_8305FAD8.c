typedef unsigned char bool;

extern int *fn_8265CA60(unsigned int size);
extern void fn_8265CAA0(void *p);

void fn_8305FAD8(int unused, int **pArr, int *pCount)
{
    int *arr = *pArr;
    bool changed;

    do {
        int n = *pCount;
        int i;
        changed = 0;
        for (i = 0; i < *pCount; i++) {
            int prev;
            int next;
            if (i == 0) {
                next = arr[1];
                prev = arr[n - 1];
            } else if (i == n - 1) {
                next = arr[0];
                prev = arr[i - 1];
            } else {
                prev = arr[i - 1];
                next = arr[i + 1];
            }
            if (prev == next) {
                int j;
                unsigned int cnt;
                unsigned int sz;
                int *newArr;
                int *dst;
                int *src;
                int k;

                j = i + 1;
                if (j >= n) {
                    j = 0;
                }
                cnt = n - 2;
                sz = cnt * 4;
                if (cnt > 0x3fffffff) {
                    sz = 0xffffffff;
                }
                newArr = fn_8265CA60(sz);
                k = 0;
                if (0 < *pCount) {
                    dst = newArr - 1;
                    src = arr;
                    do {
                        if (k != i && k != j) {
                            *++dst = *src;
                        }
                        k++;
                        src++;
                    } while (k < *pCount);
                }
                *pCount = *pCount - 2;
                fn_8265CAA0(arr);
                arr = newArr;
                changed = 1;
                break;
            }
        }
    } while (changed);
    *pArr = arr;
}
