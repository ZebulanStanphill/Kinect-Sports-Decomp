typedef struct {
    unsigned count;
} Table_8278E638;

typedef struct {
    int *entries;
    int index;
} Iter_8278E638;

typedef struct {
    unsigned lo, hi;
} End_8278E638;

typedef struct {
    char pad[0xc];
    Table_8278E638 *table;
    unsigned f10;
    unsigned limit;
} Set_8278E638;

extern void fn_8278C110(Iter_8278E638 *, Table_8278E638 **);
extern unsigned char fn_826A8E58(Iter_8278E638 *, End_8278E638 *);
extern void fn_8278CAE8(Iter_8278E638 *);
extern void fn_827741E8(Iter_8278E638 *);
extern void fn_8278DD08(Table_8278E638 **, Table_8278E638 **, unsigned);

int fn_8278E638(Set_8278E638 *self, unsigned char noShrink)
{
    Table_8278E638 **table = &self->table;
    unsigned before;
    unsigned n, m;
    Iter_8278E638 it;
    End_8278E638 end;
    before = self->table == 0 ? 0 : self->table->count;
    fn_8278C110(&it, table);
    end.lo = 0;
    end.hi = 0;
    if (!fn_826A8E58(&it, &end)) {
        end.lo = 0;
        end.hi = 0;
        do {
            int *e = *(int **)(it.index * 12 + *it.entries + 0x10);
            if (e[1] == 1)
                fn_8278CAE8(&it);
            fn_827741E8(&it);
        } while (!fn_826A8E58(&it, &end));
    }
    if (!noShrink) {
        n = 0;
        if (*table != 0)
            n = (*table)->count;
        n = n * 5 >> 2;
        m = *table == 0 ? 0 : (*table)->count;
        if (n > m)
            fn_8278DD08(table, table, n);
    }
    n = 0;
    if (*table != 0)
        n = (*table)->count;
    if (n >= self->limit) {
        m = *table == 0 ? 0 : (*table)->count;
        self->limit = m + 10;
        m = *table == 0 ? 0 : (*table)->count;
        return m - before != 0;
    }
    if (*table == 0 || (*table)->count <= 100)
        self->limit = 100;
    m = *table == 0 ? 0 : (*table)->count;
    return m - before != 0;
}
