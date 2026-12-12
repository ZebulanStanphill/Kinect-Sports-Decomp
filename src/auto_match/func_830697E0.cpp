// Merges regions whose total area is below a fraction of the whole into a
// neighbouring region, then renumbers the remaining regions from 1.
struct Cell_830697E0;

struct CellData_830697E0 {
    float pad0;
    float area; // 0x4
};

struct Cell_830697E0 {
    char pad0[0x38];
    int region; // 0x38
    char pad3c[0x70 - 0x3c];
    CellData_830697E0 *data; // 0x70
};

struct Tree_830697E0 {
    char pad0[0xdc];
    int total; // 0xdc
};

struct Iterator_830697E0 {
    Iterator_830697E0() : current(0)
    {
    }

    virtual void Reserved();
    virtual Cell_830697E0 *Next(Cell_830697E0 *current);

    Cell_830697E0 *origin;  // 0x4
    Cell_830697E0 *current; // 0x8
};

struct NeighbourIterator_830697E0 : Iterator_830697E0 {
    NeighbourIterator_830697E0(Cell_830697E0 *cell)
    {
        origin = cell;
        current = cell;
    }

    virtual Cell_830697E0 *Next(Cell_830697E0 *current);
};

extern "C" {
void *fn_83065B90(unsigned int size);
void fn_83065BA8(void *memory);
void fn_830677A0(void *progress, int total, const char *text);
void fn_830679A8(void *progress);
void fn_830678C8(void *progress);
void *fn_83062E18(Tree_830697E0 *tree);
void fn_83065890(Iterator_830697E0 *iterator, void *root);
int fn_83069458(Tree_830697E0 *tree, int *count, Cell_830697E0 *cell, float tolerance, int a, int b);
void *memset(void *dst, int value, unsigned int size);
}

static __forceinline void Advance(Iterator_830697E0 *iterator)
{
    iterator->current = iterator->Next(iterator->current);
}

extern "C" void fn_830697E0(Tree_830697E0 *tree, int *count, float tolerance, int a, int b, void *progress)
{
    float *areas = (float *)fn_83065B90(*count * 4);
    unsigned char *small = (unsigned char *)fn_83065B90(*count);
    Cell_830697E0 *cell;
    float total;
    float limit;
    unsigned char any;
    int i;

    memset(areas, 0, *count * 4);
    Iterator_830697E0 iterator;
    fn_83065890(&iterator, fn_83062E18(tree));
    while (iterator.current != 0) {
        cell = iterator.current;
        if (cell->region > 0) {
            areas[cell->region - 1] += cell->data->area;
        }
        Advance(&iterator);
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
            Advance(&iterator);
        }
        fn_83065890(&iterator, fn_83062E18(tree));
        while (iterator.current != 0) {
            cell = iterator.current;
            if (cell->region <= 0) {
                int best = fn_83069458(tree, count, cell, tolerance, a, b);

                if (best == -1) {
                    NeighbourIterator_830697E0 neighbours(cell);

                    Advance(&neighbours);
                    while (best == -1 && neighbours.current != 0) {
                        Iterator_830697E0 inner;

                        fn_83065890(&inner, neighbours.current);
                        while (inner.current != 0) {
                            if (inner.current->region > 0) {
                                best = inner.current->region;
                                break;
                            }
                            Advance(&inner);
                        }
                        Advance(&neighbours);
                    }
                }
                cell->region = -best;
            }
            if (progress != 0) {
                fn_830679A8(progress);
            }
            Advance(&iterator);
        }
        ids = (int *)fn_83065B90(*count * 4);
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
            Advance(&iterator);
        }
        fn_83065BA8(ids);
        if (progress != 0) {
            fn_830678C8(progress);
        }
    }
    fn_83065BA8(areas);
    fn_83065BA8(small);
}
