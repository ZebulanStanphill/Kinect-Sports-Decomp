typedef struct Vec_82A9E5A0 {
    void *data;
    unsigned size;
    unsigned cap;
} Vec_82A9E5A0;

typedef struct Cell_82A9E5A0 {
    unsigned idx;
    unsigned pad[3];
    Vec_82A9E5A0 v;
} Cell_82A9E5A0;

typedef struct Row_82A9E5A0 {
    unsigned idx;
    unsigned pad[2];
    Vec_82A9E5A0 cells;
} Row_82A9E5A0;

typedef struct Obj_82A9E5A0 {
    char pad[0x78];
    Vec_82A9E5A0 *rows;
    char pad2[0x14];
    int hr;
} Obj_82A9E5A0;

extern int fn_82A9A4B8(Vec_82A9E5A0 *v, unsigned n, int *hr);
extern int fn_82A9A548(Vec_82A9E5A0 *v, unsigned n, int *hr);
extern int fn_82A9CFC8(Vec_82A9E5A0 *v, unsigned n, int *hr);

static __forceinline void SetRowCount(Vec_82A9E5A0 *v, unsigned n, int *hr)
{
    if (n > v->cap)
        fn_82A9A548(v, n, hr);
    v->size = n;
}

static __forceinline void SetCellCount(Vec_82A9E5A0 *v, unsigned n, int *hr)
{
    if (n > v->cap)
        fn_82A9A4B8(v, n, hr);
    v->size = n;
}

static __forceinline void SetValueCount(Vec_82A9E5A0 *v, unsigned n, int *hr)
{
    if (n > v->cap)
        fn_82A9CFC8(v, n, hr);
    v->size = n;
}

int fn_82A9E5A0(Obj_82A9E5A0 *o, unsigned i, unsigned j, unsigned k)
{
    Row_82A9E5A0 *row;
    Cell_82A9E5A0 *cell;

    if (o->hr < 0)
        return o->hr;
    if (o->rows->size <= i) {
        SetRowCount(o->rows, i + 1, &o->hr);
        if (o->hr < 0)
            return o->hr;
    }
    row = &((Row_82A9E5A0 *)o->rows->data)[i];
    row->idx = i;
    if (row->cells.size <= j) {
        SetCellCount(&row->cells, j + 1, &o->hr);
        if (o->hr < 0)
            return o->hr;
    }
    cell = &((Cell_82A9E5A0 *)row->cells.data)[j];
    cell->idx = j;
    if (cell->v.size <= k)
        SetValueCount(&cell->v, k, &o->hr);
    return o->hr;
}
