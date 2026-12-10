/* Merges regions whose total area is below a fraction of the whole into a
   neighbouring region, then renumbers the remaining regions from 1. */
typedef struct Cell_830697E0 Cell_830697E0;
typedef struct Iterator_830697E0 Iterator_830697E0;

typedef struct CellData_830697E0 {
    float pad0;
    float area; /* 0x4 */
} CellData_830697E0;

struct Cell_830697E0 {
    char pad0[0x38];
    int region; /* 0x38 */
    char pad3c[0x70 - 0x3c];
    CellData_830697E0 *data; /* 0x70 */
};

typedef struct IteratorVtbl_830697E0 {
    void *slot0;
    Cell_830697E0 *(*Next)(Iterator_830697E0 *self, Cell_830697E0 *current); /* 0x4 */
} IteratorVtbl_830697E0;

struct Iterator_830697E0 {
    const IteratorVtbl_830697E0 *vtable; /* 0x0 */
    Cell_830697E0 *origin;               /* 0x4 */
    Cell_830697E0 *current;              /* 0x8 */
};

typedef struct Tree_830697E0 {
    char pad0[0xdc];
    int total; /* 0xdc */
} Tree_830697E0;

extern const IteratorVtbl_830697E0 lbl_8217E890;
extern const IteratorVtbl_830697E0 lbl_8217E8A0;
extern void *fn_83065B90(unsigned int size);
extern void fn_83065BA8(void *memory);
extern void fn_830677A0(void *progress, int total, const char *text);
extern void fn_830679A8(void *progress);
extern void fn_830678C8(void *progress);
extern void *fn_83062E18(Tree_830697E0 *tree);
extern void fn_83065890(Iterator_830697E0 *iterator, void *root);
extern int fn_83069458(Tree_830697E0 *tree, int *count, Cell_830697E0 *cell, float tolerance, int a, int b);
extern void *memset(void *dst, int value, unsigned int size);

void fn_830697E0(Tree_830697E0 *tree, int *count, float tolerance, int a, int b, void *progress)
{
    float *areas = fn_83065B90(*count * 4);
    unsigned char *small = fn_83065B90(*count);
    Iterator_830697E0 iterator;
    Cell_830697E0 *cell;
    float total;
    float limit;
    unsigned char any;
    int i;

    memset(areas, 0, *count * 4);
    iterator.current = 0;
    iterator.vtable = &lbl_8217E890;
    fn_83065890(&iterator, fn_83062E18(tree));
    while (iterator.current != 0) {
        cell = iterator.current;
        if (cell->region > 0) {
            areas[cell->region - 1] += cell->data->area;
        }
        iterator.current = iterator.vtable->Next(&iterator, iterator.current);
    }
    total = 0.0f;
    for (i = 0; i < *count; i++) {
        total += areas[i];
    }
    limit = total * 0.0005f;
    any = 0;
    for (i = 0; i < *count; i++) {
        if (areas[i] < limit) {
            small[i] = 1;
            any = 1;
        } else {
            small[i] = 0;
        }
    }
    if (any) {
        int *ids;
        int next;

        if (progress != 0) {
            fn_830677A0(progress, tree->total, "Reassigning small cells");
        }
        fn_83065890(&iterator, fn_83062E18(tree));
        while (iterator.current != 0) {
            cell = iterator.current;
            if (cell->region > 0 && small[cell->region - 1]) {
                cell->region = -cell->region;
            }
            iterator.current = iterator.vtable->Next(&iterator, iterator.current);
        }
        fn_83065890(&iterator, fn_83062E18(tree));
        while (iterator.current != 0) {
            cell = iterator.current;
            if (cell->region <= 0) {
                int best = fn_83069458(tree, count, cell, tolerance, a, b);

                if (best == -1) {
                    Iterator_830697E0 neighbours;

                    neighbours.origin = cell;
                    neighbours.vtable = &lbl_8217E8A0;
                    neighbours.current = cell;
                    neighbours.current = neighbours.vtable->Next(&neighbours, cell);
                    while (best == -1 && neighbours.current != 0) {
                        Iterator_830697E0 inner;

                        inner.vtable = &lbl_8217E890;
                        inner.current = 0;
                        fn_83065890(&inner, neighbours.current);
                        while (inner.current != 0) {
                            if (inner.current->region > 0) {
                                best = inner.current->region;
                                break;
                            }
                            inner.current = inner.vtable->Next(&inner, inner.current);
                        }
                        neighbours.current = neighbours.vtable->Next(&neighbours, neighbours.current);
                    }
                }
                cell->region = -best;
            }
            if (progress != 0) {
                fn_830679A8(progress);
            }
            iterator.current = iterator.vtable->Next(&iterator, iterator.current);
        }
        ids = fn_83065B90(*count * 4);
        next = 1;
        for (i = 0; i < *count; i++) {
            if (small[i]) {
                ids[i] = -1;
            } else {
                ids[i] = next;
                next++;
            }
        }
        *count = next - 1;
        fn_83065890(&iterator, fn_83062E18(tree));
        while (iterator.current != 0) {
            cell = iterator.current;
            if (cell->region < 0) {
                cell->region = -cell->region;
            }
            cell->region = ids[cell->region - 1];
            iterator.current = iterator.vtable->Next(&iterator, iterator.current);
        }
        fn_83065BA8(ids);
        if (progress != 0) {
            fn_830678C8(progress);
        }
    }
    fn_83065BA8(areas);
    fn_83065BA8(small);
}
