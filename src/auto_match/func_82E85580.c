typedef struct Rectangle_82E85580 {
    int width;
    int height;
    int x;
    int y;
} Rectangle_82E85580;

typedef struct State_82E85580 {
    char pad0000[0x31c];
    int width;
    int height;
    char pad0324[0x1dc];
    int enabled;
    Rectangle_82E85580 rectangles[4];
    int count;
    char pad0548[0x2fc];
    int test;
    char pad0848[0x122c];
    int force;
    char pad1a78[0x54d0];
    int useCount;
    int paired;
    char pad6f50[4];
    int pairedCount;
    char pad6f58[8];
    int singleCount;
    char pad6f64[0x18];
    int disablePair;
} State_82E85580;

extern int fn_82F65350(void);

void fn_82E85580(State_82E85580 *self)
{
    if (self->force != 0 || self->test != 0) {
        self->enabled = fn_82F65350() & 1;
        if (self->enabled != 0) {
            int count;
            int i;
            if (self->paired != 0 && self->disablePair == 0) {
                if (self->useCount)
                    count = self->pairedCount + 2;
                else
                    count = 2;
            } else {
                if (self->useCount)
                    count = self->singleCount + 1;
                else
                    count = 1;
            }
            {
                int *pCount = &self->count;
                *pCount = count;
            }
            i = 0;
            if (self->count > 0)
                do {
                    Rectangle_82E85580 *rect = &self->rectangles[i];
                    rect->x = fn_82F65350() % (self->width - 2);
                    rect->y = fn_82F65350() % (self->height - 2);
                    rect->width = fn_82F65350() % (self->width - rect->x - 1) + 2;
                    rect->height = fn_82F65350() % (self->height - rect->y - 1) + 2;
                    ++i;
                } while (i < self->count);
        }
    }
}
