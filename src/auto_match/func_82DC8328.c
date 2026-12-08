typedef struct Object_82DC8328 Object_82DC8328;
typedef struct Visitor_82DC8328 Visitor_82DC8328;

typedef struct State_82DC8328 {
    char pad[0x12];
    unsigned char flags;
} State_82DC8328;

typedef struct Info_82DC8328 {
    char pad[0x14];
    unsigned int first;
    unsigned int second;
    char pad2[0x14];
    State_82DC8328 *state;
} Info_82DC8328;

typedef struct Table_82DC8328 {
    char pad[4];
    unsigned short count;
    unsigned short recordIndex;
    char pad2[2];
    unsigned char recordStride;
    char pad3[0x25];
    unsigned char entries[1];
} Table_82DC8328;

typedef struct ObjectVt_82DC8328 {
    char pad[0x40];
    Info_82DC8328 *(*getInfo)(Object_82DC8328 *);
} ObjectVt_82DC8328;

struct Object_82DC8328 {
    ObjectVt_82DC8328 *vt;
    char pad[0x38];
    Table_82DC8328 *table;
};

typedef struct Visit_82DC8328 {
    unsigned int flags;
    unsigned int first;
    unsigned int second;
    Object_82DC8328 *object;
    int kind;
    unsigned char *entry;
    unsigned char *record;
    unsigned char visitAll;
    unsigned char firstEntry;
    unsigned char lastEntry;
    unsigned int unused1;
    unsigned int unused2;
    unsigned char *data;
    unsigned int unused3;
    unsigned int unused4;
} Visit_82DC8328;

struct Visitor_82DC8328 {
    void (**vt)(Visitor_82DC8328 *, Visit_82DC8328 *);
};

void fn_82DC8328(Object_82DC8328 *self, Visitor_82DC8328 *visitor, unsigned int flags)
{
    Info_82DC8328 *info1 = self->vt->getInfo(self);
    Info_82DC8328 *info2;
    unsigned int first = info1->first;
    unsigned int second = (info2 = self->vt->getInfo(self))->second;
    Table_82DC8328 *table = self->table;
    unsigned char *entry = table->entries;
    unsigned char *record = table->entries + table->recordIndex * 0x20;
    unsigned int stride = table->recordStride;
    int count = table->count;
    unsigned int flagsValue = self->vt->getInfo(self)->state->flags & 8;
    unsigned char visitAll = flagsValue != 0;
    int last = count - 1;
    int i;
    i = last;
    if (last >= 0) {
        do {
            if ((record[0xf] & 1) || visitAll) {
                Visit_82DC8328 visit;
                visit.flags = flags;
                visit.object = self;
                visit.first = first;
                visit.second = second;
                visit.entry = entry;
                visit.record = record;
                visit.visitAll = visitAll;
                visit.kind = 3;
                visit.firstEntry = i == last;
                visit.lastEntry = i == 0;
                visit.unused1 = 0;
                visit.unused2 = 0;
                visit.data = record + 0x14;
                visit.unused3 = 0;
                visit.unused4 = 0;
                visitor->vt[0](visitor, &visit);
            }
            entry += 0x20;
            record += stride;
        } while (--i >= 0);
    }
}
