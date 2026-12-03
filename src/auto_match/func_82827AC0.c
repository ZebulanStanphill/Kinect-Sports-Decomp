typedef struct Section_82827AC0 {
    char pad0[0x14];
    unsigned char index;
} Section_82827AC0;

typedef struct Symbol_82827AC0 {
    struct Symbol_82827AC0 *next;
    char pad4[0x104];
    int index;
} Symbol_82827AC0;

typedef struct SymbolList_82827AC0 {
    Symbol_82827AC0 *head;
} SymbolList_82827AC0;

typedef struct Reloc_82827AC0 {
    char pad0[0xc];
    int index;
    int symbol;
    char pad14[0x14];
    unsigned char section;
} Reloc_82827AC0;

typedef struct Linker_82827AC0 {
    char pad0[0x2ec];
    SymbolList_82827AC0 *symbols;
    char pad2F0[4];
    char sections[8];
    char relocs[0x1c];
    char tree318[0x2c];
    char tree344[0x28];
    char tree36C[0x60];
    unsigned char *sectionMap;
    int *symbolMap;
    int *relocMap;
} Linker_82827AC0;

extern void fn_828223C8(void *cur, void *next);
extern void fn_8282D640(Linker_82827AC0 *self, void *tree, void (*visit)(void), int arg);
extern void fn_8282B920(void);
extern void fn_8282AE98(void);
extern void fn_8282A008(void);

void fn_82827AC0(Linker_82827AC0 *self)
{
    void *item;
    Symbol_82827AC0 *head;
    Symbol_82827AC0 *symbol;
    Reloc_82827AC0 *reloc;
    unsigned char sectionCount;
    int count;

    sectionCount = 0;
    for (fn_828223C8(self->sections, &item); item != 0; fn_828223C8(item, &item)) {
        sectionCount++;
        self->sectionMap[((Section_82827AC0 *)item)->index - 1] = sectionCount;
        ((Section_82827AC0 *)item)->index = sectionCount;
    }

    count = 0;
    head = self->symbols->head;
    for (symbol = head->next; symbol != head; symbol = symbol->next) {
        count++;
        self->symbolMap[symbol->index - 1] = count;
        symbol->index = count;
    }

    fn_828223C8(self->relocs, &item);
    count = 0;
    while (item != 0) {
        reloc = (Reloc_82827AC0 *)item;
        count++;
        self->relocMap[reloc->index - 1] = count;
        reloc->index = count;
        reloc->section = self->sectionMap[reloc->section - 1];
        reloc->symbol = self->symbolMap[reloc->symbol - 1];
        fn_828223C8(item, &item);
    }

    fn_8282D640(self, self->tree318, fn_8282B920, 0);
    fn_8282D640(self, self->tree344, fn_8282AE98, 0);
    fn_8282D640(self, self->tree36C, fn_8282A008, 0);
}
