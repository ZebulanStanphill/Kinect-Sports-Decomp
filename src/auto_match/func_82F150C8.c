typedef struct Owner_82F150C8 {
    char pad0[0x58];
    unsigned int *cursor;
} Owner_82F150C8;

typedef struct Table_82F150C8 {
    int pad0;
    unsigned char *lengths;
    int mode;
    char pad0c[0x2c];
    int *bitLengths;
    int *codes;
    char pad40[8];
    Owner_82F150C8 *owner;
} Table_82F150C8;

typedef struct Coder_82F150C8 {
    char pad0[0x28];
    Table_82F150C8 *tables[11];
    unsigned int *start;
    unsigned int *cursor;
    int used;
} Coder_82F150C8;

extern void fn_82F02410(int writer, int code, int bits);
extern void fn_82F146D0(Table_82F150C8 *table, int writer);

int fn_82F150C8(Coder_82F150C8 *coder, int writer)
{
    int i;

    coder->cursor = coder->start;
    for (i = 0; i < coder->used; i++) {
        int type = (int)((*coder->cursor >> 18) & 0x3f);
        if (type == 8 || type == 10) {
            Table_82F150C8 *table = coder->tables[type];
            unsigned int *pw = table->owner->cursor;
            unsigned int sym = *(unsigned char *)pw;
            if (table->mode != 10) {
                fn_82F02410(writer, table->codes[sym], table->bitLengths[sym]);
                if (table->mode == 8) {
                    fn_82F02410(writer, (*pw >> 1) & 0x1ffff, table->lengths[sym]);
                }
            }
        } else if (type == 4) {
            fn_82F146D0(coder->tables[(*coder->cursor >> 18) & 0x3f], writer);
        } else {
            fn_82F146D0(coder->tables[(*coder->cursor >> 18) & 0x3f], writer);
        }
        coder->cursor++;
    }
    return coder->used;
}
