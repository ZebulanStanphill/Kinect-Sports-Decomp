typedef struct Table_82C52DE0 {
    int words[3];
} Table_82C52DE0;

typedef struct Decoder_82C52DE0 {
    char pad0[0x91c];
    Table_82C52DE0 defaultTables[4]; /* 0x91c */
    Table_82C52DE0 *firstTable;      /* 0x94c */
    char pad950[0x10];
    Table_82C52DE0 *tables[4];    /* 0x960 */
    Table_82C52DE0 *auxTables[4]; /* 0x970 */
    char pad980[0x50c8 - 0x980];
    int extended;    /* 0x50c8 */
    int extendedAux; /* 0x50cc */
    char pad50d0[0x5270 - 0x50d0];
    Table_82C52DE0 altTables[4]; /* 0x5270 */
    Table_82C52DE0 auxSource[4]; /* 0x52a0 */
    Table_82C52DE0 extTables[4]; /* 0x52d0 */
    char pad5300[0x54c4 - 0x5300];
    int useAlt; /* 0x54c4 */
    char pad54c8[0x5720 - 0x54c8];
    int custom; /* 0x5720 */
    char pad5724[0x5758 - 0x5724];
    Table_82C52DE0 customTables[4]; /* 0x5758 */
} Decoder_82C52DE0;

void fn_82C52DE0(Decoder_82C52DE0 *self)
{
    if (self->extended != 0) {
        if (self->extendedAux != 0) {
            if (self->useAlt != 0) {
                self->tables[0] = &self->altTables[0];
                self->tables[1] = &self->altTables[1];
                self->tables[2] = &self->altTables[2];
                self->tables[3] = &self->altTables[3];
                self->auxTables[0] = &self->auxSource[0];
                self->auxTables[1] = &self->auxSource[1];
                self->auxTables[2] = &self->auxSource[2];
                self->auxTables[3] = &self->auxSource[3];
            } else {
                self->tables[0] = &self->extTables[0];
                self->tables[1] = &self->extTables[1];
                self->tables[2] = &self->extTables[2];
                self->tables[3] = &self->extTables[3];
                self->auxTables[0] = &self->auxSource[0];
                self->auxTables[1] = &self->auxSource[1];
                self->auxTables[2] = &self->auxSource[2];
                self->auxTables[3] = &self->auxSource[3];
            }
        } else {
            self->tables[0] = &self->extTables[0];
            self->tables[1] = &self->extTables[1];
            self->tables[2] = &self->extTables[2];
            self->tables[3] = &self->extTables[3];
            self->auxTables[0] = &self->auxSource[0];
            self->auxTables[1] = &self->auxSource[1];
            self->auxTables[2] = &self->auxSource[2];
            self->auxTables[3] = &self->auxSource[3];
        }
    } else if (self->custom != 0) {
        self->tables[0] = &self->customTables[0];
        self->tables[1] = &self->customTables[1];
        self->tables[2] = &self->customTables[2];
        self->tables[3] = &self->customTables[3];
    } else {
        self->tables[0] = &self->defaultTables[0];
        self->tables[1] = &self->defaultTables[1];
        self->tables[2] = &self->defaultTables[2];
        self->tables[3] = &self->defaultTables[3];
        self->auxTables[0] = &self->auxSource[0];
        self->auxTables[1] = &self->auxSource[1];
        self->auxTables[2] = &self->auxSource[2];
        self->auxTables[3] = &self->auxSource[3];
    }
    self->firstTable = self->tables[0];
}
