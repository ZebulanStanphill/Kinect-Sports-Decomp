typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Point_82D11F60 {
    __vector4 position; /* 0x10 */
    int coordinate[3];  /* 0x20 */
    float weight;       /* 0x2c */
    int source;         /* 0x30 */
    int flags;          /* 0x34 */
} Point_82D11F60;

typedef struct Entry_82D11F60 {
    unsigned char padding[16];
    Point_82D11F60 point;
} Entry_82D11F60;

static __forceinline int Less(const int *left, const int *right)
{
    int i;

    for (i = 0; i < 3; ++i) {
        if (left[i] < right[i]) {
            return 1;
        }
        if (left[i] > right[i]) {
            return 0;
        }
    }
    return 0;
}

static __forceinline void CopyPoint(Point_82D11F60 *out, const Point_82D11F60 *in)
{
    out->position = in->position;
    out->coordinate[0] = in->coordinate[0];
    out->coordinate[1] = in->coordinate[1];
    out->coordinate[2] = in->coordinate[2];
    out->weight = in->weight;
    out->source = in->source;
    out->flags = in->flags;
}

void fn_82D11F60(Entry_82D11F60 *entries, int first, int last, int depth)
{
    do {
        Point_82D11F60 pivot;
        int left = first;
        int right = last;

        CopyPoint(&pivot, &entries[(first + last) >> 1].point);
        do {
            while (Less(entries[left].point.coordinate, pivot.coordinate)) {
                ++left;
            }
            while (Less(pivot.coordinate, entries[right].point.coordinate)) {
                --right;
            }
            if (left > right) {
                break;
            }
            if (left != right) {
                Point_82D11F60 swap;

                CopyPoint(&swap, &entries[right].point);
                CopyPoint(&entries[right].point, &entries[left].point);
                CopyPoint(&entries[left].point, &swap);
            }
            --right;
            ++left;
        } while (left <= right);
        if (first < right) {
            fn_82D11F60(entries, first, right, depth);
        }
        first = left;
    } while (first < last);
}
