typedef struct Table_8225F580 {
    int count;         /* 0x0 */
    const void *items; /* 0x4 */
} Table_8225F580;

typedef struct Tables_8225F580 {
    int initialized[3];       /* 0x00 */
    Table_8225F580 tables[3]; /* 0x0c */
} Tables_8225F580;

typedef struct Owner_8225F580 {
    char padding[0xec];
    void *handles[4]; /* 0xec */
} Owner_8225F580;

extern Tables_8225F580 lbl_83265A2C;
extern const char lbl_831CF9D0[];
extern const char lbl_831D0958[];
extern unsigned char fn_828EA5F8(Owner_8225F580 *self);
extern unsigned char fn_828EA600(Owner_8225F580 *self);
extern void fn_82522ED8(void *handle);
extern void *fn_825231B8(int count);

void fn_8225F580(Owner_8225F580 *self)
{
    void **handle;
    Table_8225F580 *table;

    if (lbl_83265A2C.initialized[0] == 0) {
        lbl_83265A2C.tables[0].items = lbl_831CF9D0 + 0xd68;
        lbl_83265A2C.tables[0].count = 0x4b;
        lbl_83265A2C.initialized[0] = 1;
    }
    if (lbl_83265A2C.initialized[1] == 0) {
        lbl_83265A2C.tables[1].items = lbl_831CF9D0 + 0xe98;
        lbl_83265A2C.tables[1].count = 0x3c;
        lbl_83265A2C.initialized[1] = 1;
    }
    if (lbl_83265A2C.initialized[2] == 0) {
        lbl_83265A2C.tables[2].items = lbl_831D0958;
        lbl_83265A2C.tables[2].count = 2;
        lbl_83265A2C.initialized[2] = 1;
    }
    if (fn_828EA5F8(self) == 0 || fn_828EA600(self) == 0) {
        handle = &self->handles[0];
        table = &lbl_83265A2C.tables[0];
        do {
            if (handle[1] != 0) {
                fn_82522ED8(handle[1]);
                handle[1] = 0;
            }
            handle++;
            *handle = fn_825231B8(table->count);
            table++;
        } while (table < &lbl_83265A2C.tables[3]);
    }
}
