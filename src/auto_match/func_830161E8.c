typedef struct Lock_830161E8 {
    char bytes[0x1c];
} Lock_830161E8;

typedef struct Table_830161E8 {
    Lock_830161E8 lock;  /* 0x000 */
    void *buckets[0xc1]; /* 0x01c */
    int count;           /* 0x320 */
} Table_830161E8;

extern Table_830161E8 *fn_83016050(void);
extern void *fn_82FA5060(unsigned int heap, unsigned int size);
extern void fn_82FA5190(unsigned int heap, void *memory);
extern unsigned int fn_830162F8(void *owner, int key, Table_830161E8 *table);
extern void RtlInitializeCriticalSection(Lock_830161E8 *lock);
extern unsigned int lbl_831BC768;

static __forceinline void Construct_830161E8(Table_830161E8 *table)
{
    int i;

    RtlInitializeCriticalSection(&table->lock);
    table->count = 0;
    {
        int *count = &table->count;
        *count = 0;
    }
    for (i = 0; i < 0xc1; i++) {
        table->buckets[i] = 0;
    }
}

Table_830161E8 *fn_830161E8(char *owner, int key)
{
    Table_830161E8 *table;
    Table_830161E8 *result;

    result = fn_83016050();
    if (result == 0) {
        table = (Table_830161E8 *)fn_82FA5060(lbl_831BC768, sizeof(Table_830161E8));
        result = table;
        if (table != 0) {
            Construct_830161E8(table);
            if (fn_830162F8(owner + 0x1c, key, table) == 0) {
                fn_82FA5190(lbl_831BC768, table);
                result = 0;
            } else {
                result = table;
            }
        }
    }
    return result;
}
