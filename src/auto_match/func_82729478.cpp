/* Registers the fixed table of mappings. */
struct Mapping_82729478 {
    int id;
    int value;
    int mode;
    int flags;

    Mapping_82729478(int id_, int value_, int mode_, int flags_)
        : id(id_), value(value_), mode(mode_), flags(flags_)
    {
    }
};

struct Table_82729478;

extern "C" void fn_82729418(Table_82729478 *table, const Mapping_82729478 *mapping);

static __forceinline void Add(Table_82729478 *table, const Mapping_82729478 &mapping)
{
    fn_82729418(table, &mapping);
}

extern "C" Table_82729478 *fn_82729478(Table_82729478 *table)
{
    Add(table, Mapping_82729478(2, 0x10, 0, 0));
    Add(table, Mapping_82729478(3, 0x10, 0, 1));
    Add(table, Mapping_82729478(6, 0x26, 0, 0));
    Add(table, Mapping_82729478(7, 0x28, 0, 0));
    Add(table, Mapping_82729478(4, 0x25, 0, 0));
    Add(table, Mapping_82729478(5, 0x27, 0, 0));
    Add(table, Mapping_82729478(8, 0x21, 0, 0));
    Add(table, Mapping_82729478(9, 0x22, 0, 0));
    Add(table, Mapping_82729478(10, 0x24, 0, 0));
    Add(table, Mapping_82729478(11, 0x23, 0, 0));
    Add(table, Mapping_82729478(12, 0x21, 2, 0));
    Add(table, Mapping_82729478(13, 0x22, 2, 0));
    Add(table, Mapping_82729478(14, 0x24, 2, 0));
    Add(table, Mapping_82729478(15, 0x23, 2, 0));
    Add(table, Mapping_82729478(16, 0x8, 0, 0));
    Add(table, Mapping_82729478(17, 0x2e, 0, 0));
    Add(table, Mapping_82729478(18, 0xd, 0, 0));
    Add(table, Mapping_82729478(19, 0x43, 2, 0));
    Add(table, Mapping_82729478(19, 0x2d, 2, 0));
    Add(table, Mapping_82729478(20, 0x56, 2, 0));
    Add(table, Mapping_82729478(20, 0x2d, 1, 0));
    Add(table, Mapping_82729478(21, 0x58, 2, 0));
    Add(table, Mapping_82729478(21, 0x2e, 1, 0));
    Add(table, Mapping_82729478(22, 0x41, 2, 0));
    return table;
}
