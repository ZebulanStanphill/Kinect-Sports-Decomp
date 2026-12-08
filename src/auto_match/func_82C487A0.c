typedef struct Bits_82C487A0 {
    int scale : 16;
    int motion : 4;
    int pad : 8;
    int request : 4;
} Bits_82C487A0;

typedef struct Ctx_82C487A0 {
    unsigned char pad0[0xd84];
    int frameBits; /* 0xd84 */
    unsigned char padD88[0xec];
    int curLevel; /* 0xe74 */
    unsigned char padE78[0x114];
    int lowRes; /* 0xf8c */
    unsigned char padF90[0x2d44];
    int flagA; /* 0x3cd4 */
    int flagB; /* 0x3cd8 */
    unsigned char pad3CDC[0x1c];
    int levelSet; /* 0x3cf8 */
    int level; /* 0x3cfc */
    unsigned char pad3D00[0x4];
    Bits_82C487A0 cfg; /* 0x3d04 */
    unsigned char pad3D08[0x12c4];
    int autoEnabled; /* 0x4fcc */
    int downLevel; /* 0x4fd0 */
    int mode; /* 0x4fd4 */
    unsigned char pad4FD8[0x8];
    __int64 encTime; /* 0x4fe0 */
    __int64 encBits; /* 0x4fe8 */
    unsigned char pad4FF0[0x8];
    int timerRunning; /* 0x4ff8 */
    unsigned char pad4FFC[0x4];
    int hist[8]; /* 0x5000 */
    int histSum; /* 0x5020 */
    int histPos; /* 0x5024 */
    int stableCount; /* 0x5028 */
    int qpScale; /* 0x502c */
    int frameCount; /* 0x5030 */
    int totalBits; /* 0x5034 */
    int budgetHi; /* 0x5038 */
    int budgetLo; /* 0x503c */
    int levelCost[6]; /* 0x5040 */
    __int64 levelBits[5]; /* 0x5058 */
    int levelFrames[5]; /* 0x5080 */
    int holdOff; /* 0x5094 */
    unsigned char pad5098[0x4];
    unsigned int lastChange; /* 0x509c */
    unsigned int lastPoll; /* 0x50a0 */
} Ctx_82C487A0;

extern void fn_82A1E968(__int64 *counter);
extern unsigned int fn_82A1F2F8(void);
extern void fn_82C44AC0(Ctx_82C487A0 *c);
extern void fn_82C44B20(Ctx_82C487A0 *c);
extern void fn_82C751C0(Ctx_82C487A0 *c);
extern int fn_82C75408(int key, int id, int def);
extern void fn_82C83B78(unsigned int enable, int lowRes);
extern const unsigned int lbl_820FBB0C[];

/* the level up-time table lies right before lbl_820FBB0C */
#define UPTIME (lbl_820FBB0C - 5)

void fn_82C487A0(Ctx_82C487A0 *c)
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
    if ((level >= 0 && level <= 4) || level == -2) {
        if (level < 0) {
            level = 0;
        } else if (level > maxLevel) {
            level = maxLevel;
        }
        if (level != c->level) {
            if (level < c->level) {
                c->budgetLo = c->budgetHi * 0xda >> 8;
                c->budgetHi = c->budgetHi * 0xf3 >> 8;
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
            if (elapsed > UPTIME[target] || level < hold) {
                target = up;
                if (elapsed > UPTIME[maxLevel]) {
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
        c->flagA = lbl_820FBB0C[target] & 1;
        c->flagB = (lbl_820FBB0C[target] >> 1) & 1;
        if ((int)(lbl_820FBB0C[target] ^ lbl_820FBB0C[c->level]) & 4) {
            fn_82C83B78((lbl_820FBB0C[target] >> 2) & 1, c->lowRes);
        }
        level = c->level;
        if (target < level) {
            c->lastChange = now;
            if (target > 0) {
                c->lastChange = UPTIME[target] - UPTIME[level] + now;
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
