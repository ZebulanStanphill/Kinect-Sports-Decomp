typedef struct Vec_82A9E3F8 {
    void *data;
    unsigned size;
    unsigned cap;
} Vec_82A9E3F8;

typedef struct Row_82A9E3F8 {
    unsigned idx;
    unsigned pad[2];
    Vec_82A9E3F8 cells;
} Row_82A9E3F8;

typedef struct Obj_82A9E3F8 {
    char pad[0x78];
    Vec_82A9E3F8 *rows;
    char pad2[0x14];
    int hr;
} Obj_82A9E3F8;

extern int fn_82A9A4B8(Vec_82A9E3F8 *v, unsigned n, int *hr);
extern int fn_82A9A548(Vec_82A9E3F8 *v, unsigned n, int *hr);

static __forceinline void SetRowCount(Vec_82A9E3F8 *v, unsigned n, int *hr)
{
    if (n > v->cap)
        fn_82A9A548(v, n, hr);
    v->size = n;
}

static __forceinline void SetCellCount(Vec_82A9E3F8 *v, unsigned n, int *hr)
{
    if (n > v->cap)
        fn_82A9A4B8(v, n, hr);
    v->size = n;
}

int fn_82A9E3F8(Obj_82A9E3F8 *o, unsigned i, unsigned j)
{
    Row_82A9E3F8 *row;

    if (o->hr < 0)
        return o->hr;
    if (o->rows->size <= i) {
        SetRowCount(o->rows, i + 1, &o->hr);
        if (o->hr < 0)
            return o->hr;
    }
    row = &((Row_82A9E3F8 *)o->rows->data)[i];
    row->idx = i;
    if (row->cells.size <= j) {
        SetCellCount(&row->cells, j, &o->hr);
        return o->hr;
    }
    return o->hr;
}
