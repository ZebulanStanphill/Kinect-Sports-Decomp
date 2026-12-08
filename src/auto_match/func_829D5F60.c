typedef struct Slot_829D5F60 {
    int pad0;
    unsigned int id; /* 0x4 */
    int state;       /* 0x8 */
    char padc[0x150 - 0xc];
} Slot_829D5F60;

typedef struct Listed_829D5F60 {
    unsigned int id; /* 0x0 */
    char pad4[0x60 - 4];
} Listed_829D5F60;

typedef struct Matcher_829D5F60 {
    char data[0x11fb0];
} Matcher_829D5F60;

typedef struct Table_829D5F60 {
    char data[0xd4d0];
} Table_829D5F60;

typedef struct Manager_829D5F60 {
    char pad0[0x200];
    Slot_829D5F60 slots[5];         /* 0x200 */
    char pad890[0x96c - 0x890];
    Listed_829D5F60 listed[2];      /* 0x96c */
    char pada2c[0x8c90 - 0xa2c];
    Matcher_829D5F60 matchers[1];   /* 0x8c90 */
    char pad1ac40[0x24980 - 0x1ac40];
    char lock[0x1c];                /* 0x24980 */
    char pad2499c[0x281d0 - 0x2499c];
    Table_829D5F60 tables[8];       /* 0x281d0 */
} Manager_829D5F60;

typedef struct Query_829D5F60 {
    char pad0[0xc];
    int slot;           /* 0x0c */
    int matcher;        /* 0x10 */
    int pad14;
    unsigned int table; /* 0x18 */
    unsigned int id;    /* 0x1c */
} Query_829D5F60;

typedef struct Record_829D5F60 {
    unsigned int count; /* 0x00 */
    int pad4;
    int first;          /* 0x08 */
    int second;         /* 0x0c */
    int pad10[2];
} Record_829D5F60;

extern Manager_829D5F60 *lbl_832179FC;
extern void *memset(void *dst, int value, unsigned int size);
extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern unsigned char fn_829D53F0(void *a, void *b, int flags, unsigned int *count, Record_829D5F60 *records);
extern void fn_829D3F68(unsigned int index, Record_829D5F60 *record, unsigned char *sample);
extern float fn_829DCE78(unsigned char *sample, Table_829D5F60 *table, unsigned int *id);
extern float fn_829DCD48(Matcher_829D5F60 *matcher, unsigned char *sample, unsigned int *id);

static __forceinline unsigned char IsActive(const Query_829D5F60 *query)
{
    Slot_829D5F60 *slot = &lbl_832179FC->slots[query->slot];
    if (slot->state == 2 && query->id == slot->id) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned char IsListed(unsigned int id)
{
    unsigned int i;
    for (i = 0; i < 2; i++) {
        if (lbl_832179FC->listed[i].id == id) {
            return 1;
        }
    }
    return 0;
}

int fn_829D5F60(void *a, void *b, const Query_829D5F60 *query, float *bestDistance, unsigned int *bestId)
{
    unsigned int id = 0;
    unsigned int count = 0;
    unsigned char sample[0x7e0];
    Record_829D5F60 records[102];
    Record_829D5F60 *record;
    unsigned int recordCount;
    unsigned int i;

    memset(records, 0, sizeof(records));
    if (!fn_829D53F0(a, b, 0, &count, records)) {
        return 0;
    }
    recordCount = count;
    record = records;
    *bestDistance = 3.402823466e+38f;
    *bestId = 0xffffffff;
    for (i = 0; i < recordCount; i++, record++) {
        if (record->first != -1 && record->second != -1) {
            unsigned int samples = record->count;
            unsigned int j;
            for (j = 0; j < samples; j++) {
                float distance;
                fn_829D3F68(j, record, sample);
                if (query->table < 8) {
                    distance = fn_829DCE78(sample, &lbl_832179FC->tables[query->table], &id);
                } else {
                    void *lock = lbl_832179FC->lock;
                    RtlEnterCriticalSection(lock);
                    if (!IsActive(query) || IsListed(query->id)) {
                        RtlLeaveCriticalSection(lock);
                        return 0;
                    }
                    distance = fn_829DCD48(&lbl_832179FC->matchers[query->matcher], sample, &id);
                    RtlLeaveCriticalSection(lock);
                }
                if (distance < *bestDistance) {
                    *bestDistance = distance;
                    *bestId = id;
                }
            }
        }
    }
    return *bestDistance != 3.402823466e+38f;
}
