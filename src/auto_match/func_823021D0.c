typedef struct Elem_823021D0 {
    int pad0[7];
    unsigned int key;      /* 0x1c */
    int pad20[6];
    unsigned int count;    /* 0x38 */
    int pad3c;
} Elem_823021D0;

typedef struct List_823021D0 {
    char pad0[0x64];
    Elem_823021D0 *begin;  /* 0x64 */
    Elem_823021D0 *end;    /* 0x68 */
} List_823021D0;

typedef struct Ids_823021D0 {
    char pad0[0xa4];
    unsigned int ids[16];  /* 0xa4 */
    int count;             /* 0xe4 */
} Ids_823021D0;

extern float lbl_821CA45C[];
extern unsigned int lbl_83265A28;

Elem_823021D0 *fn_823021D0(char *self, int idx)
{
    List_823021D0 *list;
    Ids_823021D0 *ids;
    Elem_823021D0 *e;
    unsigned int *first;
    unsigned int *p;
    unsigned int *end;
    unsigned int n;
    unsigned int i;
    unsigned int j;
    unsigned int count;
    unsigned int cnt;
    unsigned int key;
    int k;
    union { unsigned int u; float f; } r;
    unsigned int buf[32];

    list = (List_823021D0 *)(self + idx * 16);
    n = 0;
    i = 0;
    e = list->begin;
    count = list->end - e;
    if (count != 0) {
        ids = (Ids_823021D0 *)(self + idx * 0x44);
        first = ids->ids;
        end = first + ids->count;
        do {
            key = e->key;
            for (p = first; p != end && *p != key; p++) {
            }
            if (p == end) {
                cnt = e->count;
                for (j = 0; j < cnt; j++) {
                    if (n == 32)
                        break;
                    buf[n] = i;
                    n++;
                }
            }
            i++;
            e++;
        } while (i < count);
        if (n != 0) {
            lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
            r.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
            k = (int)((r.f - lbl_821CA45C[1]) * (float)(int)n);
            return list->begin + buf[k];
        }
    }
    return 0;
}
