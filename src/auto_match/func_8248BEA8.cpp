// Clears the entry list, deletes the current entry and creates a fresh one from the stored settings.
#include <vector>

struct Item_8248BEA8;
struct Pointer_8248BEA8;

struct Entry_8248BEA8 {
    __forceinline Entry_8248BEA8(int id, int field18, int field34, int field38, float field40, int field5C,
                                 int field60, int field64)
        : id(id), type(0), field18(field18), field1C(0), field20(0), field24(0), field2C(0), field30(0.0f),
          field34(field34), field38(field38), field3C(0.0f), field40(field40), field48(1), field5C(field5C),
          field60(field60), field64(field64)
    {
    }

    ~Entry_8248BEA8();

    int id;                                   // 0x00
    int type;                                 // 0x04
    std::vector<Item_8248BEA8 *> items;       // 0x08
    int field18;                              // 0x18
    int field1C;                              // 0x1C
    int field20;                              // 0x20
    int field24;                              // 0x24
    int field28;                              // 0x28
    int field2C;                              // 0x2C
    float field30;                            // 0x30
    int field34;                              // 0x34
    int field38;                              // 0x38
    float field3C;                            // 0x3C
    float field40;                            // 0x40
    int field44;                              // 0x44
    int field48;                              // 0x48
    std::vector<Pointer_8248BEA8 *> pointers; // 0x4C
    int field5C;                              // 0x5C
    int field60;                              // 0x60
    int field64;                              // 0x64
};

struct Record_8248BEA8;

struct EntryList_8248BEA8 {
    Record_8248BEA8 *first;
    Record_8248BEA8 *last;
    Record_8248BEA8 *end;
};

struct Settings_8248BEA8 {
    int id;        // 0x00
    int field18;   // 0x04
    int field34;   // 0x08
    int field38;   // 0x0C
    float field40; // 0x10
    int field5C;   // 0x14
    int field60;   // 0x18
    int field64;   // 0x1C
};

struct Owner_8248BEA8 {
    char unk00[0x14];
    Entry_8248BEA8 *current;    // 0x14
    EntryList_8248BEA8 records; // 0x18
    char unk24[0x60 - 0x24];
    Settings_8248BEA8 settings; // 0x60
};

extern "C" {
void fn_8248BC38(Entry_8248BEA8 *entry, unsigned int flags);
void fn_8248DE88(Record_8248BEA8 *record);
Record_8248BEA8 **fn_8248C5E0(Record_8248BEA8 **result, EntryList_8248BEA8 *list, Record_8248BEA8 *where);
}

extern "C" void fn_8248BEA8(Owner_8248BEA8 *self)
{
    Record_8248BEA8 *it = self->records.first;

    while (it != self->records.last) {
        Record_8248BEA8 *next;

        fn_8248DE88(it);
        it = *fn_8248C5E0(&next, &self->records, it);
    }
    if (self->current != 0) {
        fn_8248BC38(self->current, 1);
    }
    self->current = 0;
    self->current = new Entry_8248BEA8(self->settings.id, self->settings.field18, self->settings.field34,
                                       self->settings.field38, self->settings.field40, self->settings.field5C,
                                       self->settings.field60, self->settings.field64);
}
