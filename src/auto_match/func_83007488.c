typedef struct Entry_83007488 Entry_83007488;
typedef struct State_83007488 State_83007488;

typedef struct EntryVtable_83007488 {
    void *pad0[2];
    void (*Release)(Entry_83007488 *);
    void *padC[22];
    int (*Apply)(Entry_83007488 *, int);
} EntryVtable_83007488;

struct Entry_83007488 {
    EntryVtable_83007488 *vt;
};

typedef struct StateVtable_83007488 {
    void *pad0[66];
    void (*SetFirst)(State_83007488 *, float, float, float);
    void *pad10C[4];
    void (*SetSecond)(State_83007488 *, float, float, float);
} StateVtable_83007488;

typedef struct Data_83007488 {
    unsigned short count;
    int offset;
    int field8;
} Data_83007488;

struct State_83007488 {
    StateVtable_83007488 *vt;
    char pad4[8];
    int id;
    char pad10[0x34];
    Data_83007488 *data;
};

typedef union Word_83007488 {
    unsigned int integer;
    float real;
} Word_83007488;

extern int lbl_831BC768;
extern char *lbl_832642E0;

extern struct Config_83007488 {
    char pad0[0x4a0];
    unsigned char enabled;
} *lbl_832642F0;

extern void *fn_82FA5060(int heap, unsigned int size);
extern Entry_83007488 *fn_82FAB9C0(void *table, unsigned int key);

static __forceinline float AsFloat(unsigned int bits)
{
    Word_83007488 word;
    word.integer = bits;
    return word.real;
}

int fn_83007488(State_83007488 *self, const unsigned int **cursor)
{
    if (lbl_832642F0->enabled) {
        unsigned int key;

        if (self->data == 0) {
            Data_83007488 *data = fn_82FA5060(lbl_831BC768, sizeof(Data_83007488));
            self->data = data;
            if (data != 0) {
                data->count = 0;
                data->offset = 0;
            }
            if (self->data == 0)
                return 0x34;
        }

        key = *(*cursor)++;
        if (key != 0) {
            Entry_83007488 *entry = fn_82FAB9C0(lbl_832642E0 + 4, key);
            int result = 2;

            if (entry != 0) {
                result = entry->vt->Apply(entry, self->id);
                entry->vt->Release(entry);
            }
            if (result != 1)
                return result;

            {
                const unsigned int *words = *cursor;
                unsigned int z;
                unsigned int y;
                unsigned int x;
                ++*cursor;
                z = words[2];
                y = words[1];
                x = words[0];
                *cursor = words + 3;
                self->vt->SetFirst(self, AsFloat(x), AsFloat(y), AsFloat(z));
            }
            {
                const unsigned int *words = *cursor;
                unsigned int z;
                unsigned int y;
                unsigned int x;
                ++*cursor;
                z = words[2];
                y = words[1];
                x = words[0];
                *cursor = words + 3;
                self->vt->SetSecond(self, AsFloat(x), AsFloat(y), AsFloat(z));
            }
        }
    }
    return 1;
}
