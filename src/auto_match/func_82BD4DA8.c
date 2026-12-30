typedef struct Band_82BD4DA8 {
    int channel[3];
} Band_82BD4DA8;

typedef struct Stream_82BD4DA8 {
    unsigned __int64 key;
    char pad08[0x24 - 0x08];
    unsigned int levels[4];
} Stream_82BD4DA8;

typedef struct Allocator_82BD4DA8 {
    char pad00[0x08];
    unsigned int count; /* 0x008 */
    char pad0C[0x50 - 0x0C];
    void *active[4];                /* 0x050 */
    Stream_82BD4DA8 *streams[0x2D]; /* 0x060 */
    int sorted;                     /* 0x114 */
    char pad118[0x120 - 0x118];
    unsigned int start;             /* 0x120 */
    unsigned int budget;            /* 0x124 */
    Band_82BD4DA8 shortAlloc[4];    /* 0x128 */
    Band_82BD4DA8 shortDemand[4];   /* 0x158 */
    Band_82BD4DA8 longAlloc[0x22];  /* 0x188 */
    Band_82BD4DA8 longDemand[0x22]; /* 0x320 */
} Allocator_82BD4DA8;

typedef struct ChannelDesc_82BD4DA8 {
    int unk00[3];
    unsigned int channel; /* 0x0c */
} ChannelDesc_82BD4DA8;

extern const ChannelDesc_82BD4DA8 lbl_83172474;
extern const ChannelDesc_82BD4DA8 lbl_83171E00;
extern const ChannelDesc_82BD4DA8 lbl_83171E20;

extern void XMemSet(void *dst, int value, unsigned int size);
extern void fn_82BD6FD0(void *source, Band_82BD4DA8 *out);
extern void fn_82BDA4A8(Stream_82BD4DA8 *stream, Band_82BD4DA8 *out);
extern unsigned int fn_82BD4650(Allocator_82BD4DA8 *self, int isShort, unsigned int channel,
                                unsigned int budget);

/* The same body as fn_82BD4650; the original inlined its short-band call. */
static __forceinline unsigned int Distribute_82BD4DA8(Allocator_82BD4DA8 *self, int isShort,
                                                      unsigned int channel, unsigned int budget)
{
    int total;
    unsigned int start;
    Band_82BD4DA8 *alloc;
    Band_82BD4DA8 *demand;
    unsigned int count;
    unsigned int active;
    unsigned int k;
    Band_82BD4DA8 *band;
    Band_82BD4DA8 *end;
    unsigned int progressed;
    unsigned int index;
    int value;

    total = 0;
    if (isShort == 1) {
        start = self->start;
        alloc = self->shortAlloc;
        demand = self->shortDemand;
        active = 0;
        count = 4;
        for (k = 0; k < 4; k++) {
            if (self->active[k] != 0 && (unsigned int)self->shortDemand[k].channel[channel] != 0) {
                active++;
            }
        }
        if (active != 0) {
            start = start % active;
        }
    } else {
        start = 0;
        alloc = self->longAlloc;
        demand = self->longDemand;
        count = 0x22;
    }
    end = alloc + count;
    band = alloc;
    if (band < end) {
        do {
            band->channel[channel] = -band->channel[channel];
            band++;
        } while (band < end);
    }
    do {
        progressed = 0;
        for (k = 0; k < count; k++) {
            if (budget == 0) {
                break;
            }
            index = (k + start) % count;
            band = &alloc[index];
            value = band->channel[channel];
            if (value < demand[index].channel[channel]) {
                value++;
                progressed++;
                band->channel[channel] = value;
                if (value > 0) {
                    budget--;
                }
            }
        }
    } while (progressed != 0 && budget != 0);
    band = alloc;
    if (band < end) {
        do {
            if (band->channel[channel] < 0) {
                band->channel[channel] = 0;
            }
            total += band->channel[channel];
            band++;
        } while (band < end);
    }
    return total;
}

static __forceinline unsigned int MinLevel_82BD4DA8(Stream_82BD4DA8 *stream)
{
    unsigned int level = 0xFFFFFFFF;
    int k;

    for (k = 0; k < 4; k++) {
        if (level >= stream->levels[k]) {
            level = stream->levels[k];
        }
    }
    return level;
}

unsigned int fn_82BD4DA8(Allocator_82BD4DA8 *self)
{
    unsigned int result = 0;
    unsigned int total;
    unsigned int i;
    unsigned int j;
    unsigned int channel;
    unsigned int budget;
    Band_82BD4DA8 *dst;
    Band_82BD4DA8 *alloc;
    Band_82BD4DA8 *shortDemand = self->shortDemand;
    Band_82BD4DA8 *longDemand;
    Band_82BD4DA8 *longAlloc;
    Band_82BD4DA8 *src;

    XMemSet(shortDemand, 0, sizeof(self->shortDemand));
    for (i = 0; i < 4; i++) {
        if (self->active[i] != 0) {
            fn_82BD6FD0(self->active[i], &self->shortDemand[i]);
        }
    }
    longDemand = self->longDemand;
    XMemSet(longDemand, 0, sizeof(self->longDemand));
    for (i = 0; i < self->count; i++) {
        if (self->sorted == 1) {
            Stream_82BD4DA8 *stream = self->streams[i];
            unsigned int best = i;
            unsigned int bestLevel;

            if (stream->key != 0) {
                bestLevel = MinLevel_82BD4DA8(stream);
            } else {
                bestLevel = 0xFFFFFFFF;
            }
            for (j = i + 1; j < self->count; j++) {
                unsigned int level = MinLevel_82BD4DA8(self->streams[j]);
                if (self->streams[j]->key != 0 && level < bestLevel) {
                    best = j;
                    bestLevel = level;
                }
            }
            if (best != i) {
                unsigned int bval;
                *(unsigned int *)&self->streams[i] ^= *(unsigned int *)&self->streams[best];
                bval = *(unsigned int *)&self->streams[best] ^ *(unsigned int *)&self->streams[i];
                *(unsigned int *)&self->streams[best] = bval;
                *(unsigned int *)&self->streams[i] = bval ^ *(unsigned int *)&self->streams[i];
            }
        }
        if (self->streams[i]->key != 0) {
            fn_82BDA4A8(self->streams[i], &self->longDemand[i]);
        }
    }
    self->sorted = 0;

    channel = lbl_83172474.channel;
    alloc = self->shortAlloc;
    total = 0;
    for (dst = alloc, src = shortDemand; dst < alloc + 4 && src < shortDemand + 4; dst++, src++) {
        unsigned int value = src->channel[channel];

        dst->channel[channel] = value;
        total += value;
    }
    if (total > result) {
        result = total;
    }

    total = Distribute_82BD4DA8(self, 1, lbl_83171E00.channel, 2);
    if (total > result) {
        result = total;
    }

    if (self->budget == 0) {
        self->budget = 2;
    }
    budget = self->budget;
    channel = lbl_83171E20.channel;
    longAlloc = self->longAlloc;
    for (dst = longDemand; dst < longDemand + 0x22; dst++) {
        if ((unsigned int)dst->channel[channel] > 1) {
            dst->channel[channel] = 1;
        }
    }
    total = fn_82BD4650(self, 0, channel, budget);
    for (src = longAlloc, dst = longDemand; src < longAlloc + 0x22 && dst < longDemand + 0x22; src++, dst++) {
        dst->channel[channel] = src->channel[channel];
    }
    if (total > result) {
        result = total;
    }
    if (result != 0) {
        self->start++;
    }
    return result;
}
