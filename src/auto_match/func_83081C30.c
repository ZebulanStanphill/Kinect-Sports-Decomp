typedef struct Arr_83081C30 {
    int *data;
} Arr_83081C30;

typedef struct UnionFind_83081C30 {
    Arr_83081C30 *arr;
} UnionFind_83081C30;

void fn_83081C30(UnionFind_83081C30 *uf, int a, int b)
{
    int root;
    int next;

    root = a;
    while (uf->arr->data[root] >= 0) {
        root = uf->arr->data[root];
    }
    while (uf->arr->data[a] >= 0) {
        next = uf->arr->data[a];
        uf->arr->data[a] = root;
        a = next;
    }

    root = b;
    while (uf->arr->data[root] >= 0) {
        root = uf->arr->data[root];
    }
    while (uf->arr->data[b] >= 0) {
        next = uf->arr->data[b];
        uf->arr->data[b] = root;
        b = next;
    }

    if (a != b) {
        if (a < b) {
            uf->arr->data[a] = uf->arr->data[b] + uf->arr->data[a];
            uf->arr->data[b] = a;
        } else {
            uf->arr->data[b] = uf->arr->data[a] + uf->arr->data[b];
            uf->arr->data[a] = b;
        }
    }
}
