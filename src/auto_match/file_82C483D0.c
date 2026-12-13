/* file_82C483D0: fn_82C483D0..fn_82C487A0, the encoder rate control (init, level statistics, per-frame
 * level update), grouped as one unit because the three functions share the level tables below,
 * which follow each other in .rdata (0x820FBAD0..0x820FBB20) as one source file's static const data.
 *
 * MSVC 16.00 addresses neighbouring .rdata objects of a unit from one base register: fn_82C483D0
 * reaches kLevelCostLowRes as kLevelCost + 0x14 and fn_82C487A0 reaches kLevelUpTime as
 * kLevelFlags - 0x14. The negative offset only comes out when kLevelUpTime is not the unit's first
 * .rdata object, that is, when the tables of fn_82C483D0 are defined in the same unit.
 *
 * Compiled as one unit with /O2. Each function's declarations and
 * code sit between its @@ begin/end markers, in address order; the try
 * tool replaces one region with a candidate to test it in place. */

typedef struct Bits_82C487A0 {
    int scale : 16;
    int motion : 4;
    int pad : 8;
    int request : 4;
} Bits_82C487A0;

typedef struct RateCtl_82C483D0 {
    unsigned char pad0[0xb4];
    int width; /* 0xb4 */
    unsigned char padB8[0x4];
    int height; /* 0xbc */
    unsigned char padC0[0xd84 - 0xc0];
    int frameBits; /* 0xd84 */
    unsigned char padD88[0xe74 - 0xd88];
    int curLevel; /* 0xe74 */
    unsigned char padE78[0xe80 - 0xe78];
    int frameRate; /* 0xe80 */
    unsigned char padE84[0xf8c - 0xe84];
    int lowRes; /* 0xf8c */
    unsigned char padF90[0x3cd4 - 0xf90];
    int flagA; /* 0x3cd4 */
    int flagB; /* 0x3cd8 */
    unsigned char pad3CDC[0x3cf8 - 0x3cdc];
    int levelSet; /* 0x3cf8 */
    int level;    /* 0x3cfc */
    unsigned char pad3D00[0x4];
    Bits_82C487A0 cfg; /* 0x3d04 */
    unsigned char pad3D08[0x4fcc - 0x3d08];
    int autoEnabled;          /* 0x4fcc */
    int downLevel;            /* 0x4fd0 */
    int mode;                 /* 0x4fd4 */
    int f_4fd8;               /* 0x4fd8 */
    unsigned char pad4FDC[0x4];
    __int64 encTime;          /* 0x4fe0 */
    __int64 encBits;          /* 0x4fe8 */
    unsigned char pad4FF0[0x8];
    int timerRunning;         /* 0x4ff8 */
    int f_4ffc;               /* 0x4ffc */
    int hist[8];              /* 0x5000 */
    int histSum;              /* 0x5020 */
    int histPos;              /* 0x5024 */
    int stableCount;          /* 0x5028 */
    int qpScale;              /* 0x502c */
    int frameCount;           /* 0x5030 */
    int totalBits;            /* 0x5034 */
    int budgetHi;             /* 0x5038 */
    int budgetLo;             /* 0x503c */
    int levelCost[6];         /* 0x5040 */
    __int64 levelBits[5];     /* 0x5058 */
    int levelFrames[5];       /* 0x5080 */
    int holdOff;              /* 0x5094 */
    int ticksPerMs;           /* 0x5098 */
    unsigned int lastChange;  /* 0x509c */
    unsigned int lastPoll;    /* 0x50a0 */
} RateCtl_82C483D0;

extern void fn_82A1E968(__int64 *counter);
extern int fn_82A1F160(__int64 *frequency);
extern unsigned int fn_82A1F2F8(void);
extern void fn_82C44AC0(RateCtl_82C483D0 *c);
extern void fn_82C44B20(RateCtl_82C483D0 *c);
extern void fn_82C751C0(RateCtl_82C483D0 *c);
extern int fn_82C75408(int key, int id, int def);
extern int fn_82C75410(RateCtl_82C483D0 *c, int width, int height);
extern void fn_82C83B78(unsigned int enable, int lowRes);

/* bit cost of each quality level, full and low resolution */
static const int kLevelCost[5] = {0, 28000, 34000, 44000, 50000};
static const int kLevelCostLowRes[5] = {0, 20000, 23000, 23000, 23000};
/* time a level has to hold before the next one up is tried */
static const unsigned int kLevelUpTime[5] = {250, 750, 1250, 1750, 2250};
/* per-level feature bits (bit 0 -> flagA, bit 1 -> flagB, bit 2 -> fn_82C83B78) */
static const unsigned int kLevelFlags[5] = {0, 5, 1, 7, 3};

/* @@ end of shared declarations */

/* @@ begin fn_82C483D0 */
int fn_82C483D0(RateCtl_82C483D0 *c)
{
    __int64 freq;
    unsigned int now;
    int rate;
    int refRate;
    int mode;
    int i;
    float scale;

    c->encTime = 0;
    c->autoEnabled = 1;
    c->encBits = 0;
    c->timerRunning = 0;
    c->f_4ffc = 0;
    c->frameCount = 0;
    c->frameBits = 0;
    c->totalBits = 0;
    freq = 0;
    c->holdOff = -1;
    now = fn_82A1F2F8();
    c->lastPoll = now;
    c->lastChange = now - 150;
    if (fn_82A1F160(&freq) == 0) {
        c->autoEnabled = 0;
    }
    rate = c->frameRate;
    c->ticksPerMs = (int)(freq / 1000);
    if (rate <= 0) {
        rate = 30;
    }
    c->qpScale = 1000 / rate;
    c->budgetHi = (int)(freq / (rate * 2));
    if (c->qpScale <= 0) {
        c->qpScale = 33;
    }
    refRate = fn_82C75408(6, 0x72, 0);
    if (refRate < 100 || refRate > 32000) {
        refRate = 100;
    }
    scale = ((float)c->width * 0.0015625f) * ((float)c->ticksPerMs * 0.00027777778f) *
            (1200.0f / (float)refRate) * ((float)c->height / 480.0f);
    mode = fn_82C75408(5, 0x72, 0);
    c->f_4fd8 = -1;
    c->mode = mode;
    if (mode == 0) {
        c->autoEnabled = 0;
    } else if (mode > 15) {
        c->budgetHi = (int)((double)c->budgetHi * ((double)((mode >> 4) & 0xffff) * 0.00390625));
    }
    c->histPos = 0;
    c->budgetLo = (int)((double)c->budgetHi * 0.9);
    for (c->histPos = 0; c->histPos < 8; c->histPos++) {
        c->hist[c->histPos] = c->budgetHi;
    }
    c->histPos = 0;
    c->histSum = c->budgetHi << 3;
    for (i = 0; i < 5; i++) {
        const int *cost = c->lowRes ? kLevelCostLowRes : kLevelCost;
        c->levelCost[i] = (int)((float)cost[i] * scale);
        c->levelBits[i] = 0;
        c->levelFrames[i] = 0;
    }
    c->levelCost[5] = c->levelCost[4];
    return fn_82C75410(c, c->width, c->height);
}
/* @@ end fn_82C483D0 */

/* @@ begin fn_82C486C8 */
void fn_82C486C8(RateCtl_82C483D0 *self)
{
    int i;
    int average;
    int scale;

    for (i = 1; i <= 4; i++) {
        if (self->levelFrames[self->level] > 0x32) {
            average = (int)(self->levelBits[self->level] / self->levelFrames[self->level]);
            scale = (self->height * self->width) >> 8;
            if (average >= 0x32 && scale >= 0x32) {
                fn_82C75408(i + 6, 0x77, average / scale);
            }
        }
    }
}
/* @@ end fn_82C486C8 */

/* @@ begin fn_82C487A0 */
void fn_82C487A0(RateCtl_82C483D0 *c)
{
    int count;
    int level;
    int maxLevel;
    int target;
    int newDown;
    int bits;
    int bits2;
    int avg;
    int motion;
    unsigned int now;
    __int64 t;

    maxLevel = c->lowRes ? 2 : 4;
    newDown = 0;
    count = c->frameCount + 1;
    level = c->cfg.request;
    c->frameCount = count;
    if ((0 <= level && level <= 4) || level == -2) {
        if (level < 0) {
            level = 0;
        } else if (level > maxLevel) {
            level = maxLevel;
        }
        if (level != c->level) {
            if (level < c->level) {
                int *hi = &c->budgetHi;
                c->budgetLo = c->budgetHi * 0xda >> 8;
                *hi = c->budgetHi * 0xf3 >> 8;
            }
            c->level = level;
        }
        if (c->timerRunning) {
            fn_82A1E968(&t);
            c->timerRunning = 0;
            c->encTime += t;
        }
        c->encBits = 0;
        c->encTime = 0;
        c->frameBits = 0;
        if (!c->timerRunning) {
            fn_82A1E968(&t);
            c->timerRunning = 1;
            c->encTime -= t;
        }
        return;
    }
    if (count < 5) {
        fn_82C44B20(c);
        c->encTime = 0;
        c->encBits = 0;
        c->frameBits = 0;
        if (c->frameCount <= 1) {
            c->lastChange = fn_82A1F2F8();
        }
        fn_82C44AC0(c);
        return;
    }
    now = fn_82A1F2F8();
    if (now > c->lastPoll + 8000) {
        c->lastPoll = now;
        level = fn_82C75408(0, 0x72, 0);
        c->mode = fn_82C75408(5, 0x72, 0);
        if (level >= 0 && level <= 4) {
            c->level = level;
            c->levelSet = 1;
            fn_82C751C0(c);
            c->autoEnabled = c->mode == 2;
        }
    }
    if (c->autoEnabled == 0) {
        return;
    }
    fn_82C44B20(c);
    target = c->downLevel > 0 ? c->downLevel : c->level;
    bits = (int)c->encTime;
    c->histSum = c->histSum - c->hist[c->histPos] + bits;
    c->hist[c->histPos] = bits;
    avg = c->histSum >> 3;
    bits2 = (int)c->encBits;
    c->histPos = (c->histPos + 1) & 7;
    if (c->frameBits > 0 || c->cfg.motion >= 3) {
        c->totalBits += c->frameBits;
        if (target > 0) {
            target--;
            if (target > 0) {
                target--;
            }
            c->budgetHi = c->budgetHi * 0xe6 >> 8;
            c->budgetLo = c->budgetHi * 0xe6 >> 8;
        } else {
            c->lastChange = now;
            c->holdOff = 0;
        }
        if (target > 0 && c->levelCost[target] == c->levelCost[target + 1]) {
            target--;
        }
        c->frameBits = 0;
    }
    motion = c->cfg.motion;
    if (motion == 2 && -(c->qpScale + (c->qpScale >> 1)) > c->cfg.scale) {
        if (target > 0) {
            target--;
        }
        c->lastChange = now;
    }
    while (target > 0) {
        int cost = c->levelCost[target];
        if (cost + bits <= c->budgetHi) {
            break;
        }
        if (c->stableCount > 7 && cost + avg > c->budgetHi) {
            target--;
        } else {
            if (cost + bits <= c->budgetHi * 2) {
                break;
            }
            target--;
            newDown = c->downLevel > 0 ? 0 : c->level;
        }
    }
    level = c->level;
    if (target == level && target < maxLevel &&
        (motion <= 1 || (motion == 2 && c->cfg.scale > -(c->qpScale >> 1)))) {
        unsigned int elapsed = now - c->lastChange;
        int hold = c->holdOff;
        int limit;
        int cost;
        int up;
        if (level < hold) {
            limit = c->budgetHi;
        } else {
            limit = c->budgetLo;
        }
        up = target + 1;
        cost = c->levelCost[up];
        if (cost + bits < limit && cost + avg < limit) {
            if (elapsed > kLevelUpTime[target] || level < hold) {
                target = up;
                if (elapsed > kLevelUpTime[maxLevel]) {
                    c->lastChange = now - 500;
                }
            }
        }
        if (level < hold) {
            c->holdOff = hold - 1;
        }
    }
    if (c->encBits > 0 && level > 0 && level <= maxLevel) {
        c->levelBits[level] += bits2;
        c->levelFrames[c->level]++;
    }
    if (target == c->level && c->downLevel <= 0) {
        c->stableCount++;
    } else {
        c->flagA = kLevelFlags[target] & 1;
        c->flagB = (kLevelFlags[target] >> 1) & 1;
        if ((int)(kLevelFlags[target] ^ kLevelFlags[c->level]) & 4) {
            fn_82C83B78((kLevelFlags[target] >> 2) & 1, c->lowRes);
        }
        level = c->level;
        if (target < level) {
            c->lastChange = now;
            if (target > 0) {
                c->lastChange = kLevelUpTime[target] - kLevelUpTime[level] + now;
            }
            if (c->holdOff < level * 4) {
                c->holdOff = level * 4;
            }
        }
        c->level = target;
        c->curLevel = target;
        c->downLevel = newDown;
        c->stableCount = 0;
    }
    c->encTime = 0;
    c->encBits = 0;
    fn_82C44AC0(c);
}
/* @@ end fn_82C487A0 */
