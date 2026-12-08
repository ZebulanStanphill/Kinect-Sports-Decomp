typedef struct Node_82C12198 {
    int pad0[3];
    unsigned int c;          /* 0x0c */
    unsigned int d;          /* 0x10 */
    unsigned int e;          /* 0x14 */
    int pad18[2];            /* 0x18 */
    __int64 t;               /* 0x20 */
    int pad28[2];            /* 0x28 */
    int f30;                 /* 0x30 */
    int pad34[2];            /* 0x34 */
    struct Node_82C12198 *next; /* 0x3c */
} Node_82C12198;

typedef struct Container_82C12198 {
    int pad0[6];
    Node_82C12198 *head;     /* 0x18 */
} Container_82C12198;

static __forceinline int Check_82C12198(Container_82C12198 *cont, int *done)
{
    Node_82C12198 *n;
    int hr = 0;
    int seen = 0;
    *done = 0;
    n = cont->head;
    if (n == 0) {
        hr = (int)0x8050000B;
    } else {
        do {
            if (n->f30 == 0 && n->c == 0 && !seen) {
                seen = 1;
            }
            if (n->f30 == 0 && n->e + n->c == n->d && seen) {
                *done = 1;
                break;
            }
            n = n->next;
        } while (n != 0);
    }
    return hr;
}

int fn_82C12198(void *self, Container_82C12198 *cont, __int64 t, int *state)
{
    int hr = 0;
    Node_82C12198 *n;

    *state = 3;
    n = cont->head;
    if (n == 0) {
        return (int)0x8050000B;
    }
    do {
        if (n->f30 == 0 && n->c == 0) {
            int done;
            hr = 0;
            if (n->t < t) {
                *state = 2;
                return hr;
            }
            if (n->t != t) {
                *state = 3;
                return hr;
            }
            hr = Check_82C12198(cont, &done);
            if (hr < 0) {
                return hr;
            }
            if (done) {
                *state = 1;
                return 0;
            }
        }
        n = n->next;
    } while (n != 0);
    return hr;
}
