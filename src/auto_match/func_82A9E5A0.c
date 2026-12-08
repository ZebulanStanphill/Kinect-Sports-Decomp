typedef struct Vec_82A9E5A0 { void *data; unsigned size; unsigned cap; } Vec_82A9E5A0;
typedef struct Cell_82A9E5A0 { unsigned idx; unsigned pad[3]; Vec_82A9E5A0 v; } Cell_82A9E5A0;
typedef struct Row_82A9E5A0 { unsigned idx; unsigned pad[2]; Vec_82A9E5A0 cells; } Row_82A9E5A0;
typedef struct Obj_82A9E5A0 {
    char pad[0x78];
    Vec_82A9E5A0 *rows;
    char pad2[0x14];
    int hr;
} Obj_82A9E5A0;
extern int fn_82A9A4B8(void *v, unsigned n, int *hr);
extern int fn_82A9A548(void *v, unsigned n, int *hr);
extern int fn_82A9CFC8(void *v, unsigned n, int *hr);

int fn_82A9E5A0(Obj_82A9E5A0 *o, unsigned i, unsigned j, unsigned k)
{
    int *phr = &o->hr;
    int hr = *phr;
    Vec_82A9E5A0 *rv;
    Row_82A9E5A0 *row;
    Cell_82A9E5A0 *cell;
    Vec_82A9E5A0 *cv;
    unsigned n;

    if (hr >= 0) {
        rv = o->rows;
        if (rv->size <= i) {
            n = i + 1;
            if (n > rv->cap)
                fn_82A9A548(rv, n, phr);
            rv->size = n;
            if (*phr < 0)
                return *phr;
        }
        row = (Row_82A9E5A0 *)((char *)o->rows->data + i * 0x18);
        row->idx = i;
        if (row->cells.size <= j) {
            cv = &row->cells;
            n = j + 1;
            if (n > cv->cap)
                fn_82A9A4B8(cv, n, phr);
            cv->size = n;
            if (*phr < 0)
                return *phr;
        }
        cell = (Cell_82A9E5A0 *)((char *)row->cells.data + j * 0x1c);
        cell->idx = j;
        if (cell->v.size <= k) {
            cv = &cell->v;
            if (k > cv->cap)
                fn_82A9CFC8(cv, k, phr);
            cv->size = k;
        }
        hr = *phr;
    }
    return hr;
}
