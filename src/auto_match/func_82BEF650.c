typedef struct Impression_82BEF650 {
    char pad[0x58];
    unsigned short count;
    char pad5a[6];
} Impression_82BEF650;

typedef struct Record_82BEF650 {
    char pad[0x20];
    Impression_82BEF650 first, second;
    Impression_82BEF650 *current;
} Record_82BEF650;

typedef struct Asset_82BEF650 {
    char pad[0x14];
    const char *name;
    char pad18[0x20];
    int mode;
    Record_82BEF650 *record;
} Asset_82BEF650;

extern unsigned int fn_82BE5240(Asset_82BEF650 *, unsigned int, const char *, ...);

unsigned int fn_82BEF650(Asset_82BEF650 *self, int mode)
{
    Record_82BEF650 *r = self->record;
    if (!r)
        return fn_82BE5240(self, 407, "No Impression Record for mao: %s", self->name);
    self->mode = mode;
    switch (mode) {
    case 1:
        r->current = &r->first;
        break;
    case 2:
        r->current = &r->second;
        break;
    default:
        r->current = 0;
        return 407;
    }
    ++self->record->current->count;
    return 0;
}
