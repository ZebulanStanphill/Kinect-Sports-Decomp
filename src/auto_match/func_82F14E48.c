typedef struct Owner_82F14E48 {
    char pad0[0x8];
    int interlaced; /* 0x8 */
    char padc[0x24 - 0xc];
    int advance; /* 0x24 */
} Owner_82F14E48;

typedef struct Table_82F14E48 {
    int count;                /* 0x00 */
    unsigned char *lengths;   /* 0x04 */
    int mode;                 /* 0x08 */
    char padc[0x10 - 0xc];
    int choices;              /* 0x10 */
    int switchCost;           /* 0x14 */
    unsigned char *deltas;    /* 0x18 */
    char pad1c[0x24 - 0x1c];
    int dirty;                /* 0x24 */
    int best;                 /* 0x28 */
    int current;              /* 0x2c */
    int *weights;             /* 0x30 */
    unsigned enabled;         /* 0x34 */
    char pad38[0x40 - 0x38];
    int initial;              /* 0x40 */
    char pad44[0x48 - 0x44];
    Owner_82F14E48 *owner;    /* 0x48 */
} Table_82F14E48;

typedef struct Coder_82F14E48 {
    int ready;      /* 0x00 */
    char pad4[0x8 - 0x4];
    int forced;     /* 0x08 */
    int tableCount; /* 0x0c */
    int frame;      /* 0x10 */
    char pad14[0x28 - 0x14];
    Table_82F14E48 *tables[11]; /* 0x28 */
    int *start;     /* 0x54 */
    int *cursor;    /* 0x58 */
    int used;       /* 0x5c */
} Coder_82F14E48;

/* Picks, for every table, the cheapest of its alternative code-length sets for the gathered symbol counts. */
int fn_82F14E48(Coder_82F14E48 *coder, int frame, int forced)
{
    Table_82F14E48 *table;
    Owner_82F14E48 *owner;
    unsigned char *deltas;
    int total = 0;
    int cost;
    int i;
    int j;
    int k;
    int sum;
    int best;
    int currentCost;
    int offset;
    int base;
    int mode;
    int count;
    int current;
    int stride;
    int switchCost;
    int delta;

    coder->forced = forced != 0;
    for (i = 0; i < coder->tableCount; i++) {
        table = coder->tables[i];
        owner = table->owner;
        table->current = table->initial;
        if (owner->interlaced != 0) {
            table->best = 0;
            table->current = 0;
        }
        if (table->enabled == 0) {
            cost = 0;
        } else {
            mode = table->mode;
            currentCost = 0;
            table->dirty = 1;
            base = 1;
            if (mode <= 4)
                base = 2;
            best = 0x7fffffff;
            deltas = table->deltas;
            for (j = 0; j < table->choices; j++) {
                count = table->count;
                current = table->current;
                stride = (count + 1) >> 1;
                offset = base;
                if (mode == 8 && (j == 0x23 || j == 0x24 || j == 0x48))
                    offset = 1;
                sum = 0;
                for (k = 0; (sum < best || j == current) && k < count - 1;) {
                    delta = deltas[k >> 1];
                    sum += (table->lengths[k] + (delta & 15) + offset) * table->weights[k];
                    k++;
                    sum += (table->lengths[k] + (delta >> 4) + offset) * table->weights[k];
                    k++;
                }
                if ((sum < best || j == current) && k < count) {
                    sum += (table->lengths[k] + (deltas[k >> 1] & 15) + offset) * table->weights[k];
                    k++;
                }
                if (j == current)
                    currentCost = sum;
                if (k >= count && sum < best) {
                    best = sum;
                    table->best = j;
                }
                deltas += stride;
            }
            switchCost = table->switchCost;
            if (switchCost == 0)
                switchCost = 4;
            if (currentCost - switchCost - best <= 0)
                table->best = table->current;
            if (mode == 8 && owner->advance != 0)
                table->lengths += table->count;
            cost = best;
        }
        total += cost;
    }
    coder->ready = 1;
    coder->used = coder->cursor - coder->start;
    coder->cursor = coder->start;
    coder->frame = frame;
    return total;
}
