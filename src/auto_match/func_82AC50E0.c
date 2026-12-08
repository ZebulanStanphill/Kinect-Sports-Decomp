typedef unsigned __int64 u64;
typedef struct Hdr_82AC50E0 {
    unsigned short kind;
    unsigned short sub;
    char pad4[6];
    unsigned short n;
    unsigned int off;
} Hdr_82AC50E0;
typedef struct Entry_82AC50E0 {
    unsigned int a;
    unsigned int b;
} Entry_82AC50E0;
typedef struct Node_82AC50E0 {
    Hdr_82AC50E0 *ptr;
    struct Node_82AC50E0 *next;
} Node_82AC50E0;
extern int fn_82AC5088(char *, unsigned int, unsigned int, int);

int fn_82AC50E0(Hdr_82AC50E0 *h, char *base, unsigned int size, Node_82AC50E0 *visited)
{
    Node_82AC50E0 node;
    Node_82AC50E0 *v;
    Entry_82AC50E0 *e;
    unsigned int off;
    unsigned int n;
    unsigned int off2;
    int i;
    int hr;
    int k1;
    int k2;

    for (v = visited; v != 0; v = v->next) {
        if (v->ptr == h)
            return 0x80004005;
    }
    k1 = h->kind;
    if (k1 >= 0 && k1 <= 5) {
    k2 = h->sub;
    if (k2 >= 0 && k2 <= 0x12) {
        off = h->off;
        n = h->n;
        if (off <= size && (u64)(n * 8) + off <= (u64)size) {
            node.ptr = h;
            node.next = visited;
            e = (Entry_82AC50E0 *)(base + off);
            i = 0;
            if (n != 0) {
                do {
                    hr = fn_82AC5088(base, e->a, size, 0xf0);
                    if (hr >= 0) {
                        off2 = e->b;
                        if (size < off2)
                            return 0x80004005;
                        if ((u64)off2 + 0x10 > (u64)size)
                            return 0x80004005;
                        hr = fn_82AC50E0((Hdr_82AC50E0 *)(base + off2), base, size, &node);
                        hr = (hr >> 31) & hr;
                    }
                    if (hr < 0)
                        return hr;
                    i++;
                    e++;
                } while (i < (int)n);
            }
            return 0;
        }
    }
    }
    return 0x80004005;
}
