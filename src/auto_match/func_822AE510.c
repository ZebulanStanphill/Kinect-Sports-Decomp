typedef struct StdStr_822AE510 {
    union {
        char buf[16];
        char *ptr;
    } u;

    unsigned int size;
    unsigned int cap;
} StdStr_822AE510;

typedef struct Entry_822AE510 {
    char name[0x20];
    char id[0x8];
} Entry_822AE510;

typedef struct GlobalCfg_822AE510 {
    char pad0[0x14];
    unsigned int f14;
    char pad18[0x12c - 0x18];

    struct {
        char name[0x20];
        int pad20;
        int valid;
    } presets[4];
} GlobalCfg_822AE510;

typedef struct Mgr_822AE510 {
    char pad0[0x34];
    unsigned int usedCount;
    Entry_822AE510 *used[35];
    char padC4[0x124 - 0xc4];
    int slotCount;
    char slots[35][1000];
    char pad8B78[0x8e44 - (0x128 + 35 * 1000)];
    int hasGender;
    int forceGender;
} Mgr_822AE510;

extern int lbl_831CD2FC;
extern void *lbl_83276540;

extern StdStr_822AE510 *fn_82E1DAA0(void *);
extern int fn_82528BF8(void *, const char *, unsigned short *, int, int, int);
extern int fn_82528EE0(unsigned short *, int, const unsigned short *, ...);
extern void *fn_8225C590(void);
extern int fn_8225DA70(void *, void *, void *, int);
extern unsigned char fn_82A81CC0(void *);
extern GlobalCfg_822AE510 *fn_8225F160(void);
extern Entry_822AE510 *fn_822AE7C8(Mgr_822AE510 *, unsigned int, unsigned int);
extern int fn_825200A8(const void *, const void *);
extern void *fn_8251F720(const void *, int);
extern void fn_8251FA58(void *);
extern void XMemCpy(void *, const void *, unsigned int);

int fn_822AE510(Mgr_822AE510 *self, unsigned short *outName, void *player, unsigned int gender, int slot,
                void *outData, int *outOk)
{
    int ok = 0;

    if (player != 0) {
        unsigned short buf[256];
        if (*((unsigned char *)player + 0xd8) == 0) {
            StdStr_822AE510 *s = fn_82E1DAA0(player);
            const char *cs = (s->cap >= 0x10) ? s->u.ptr : s->u.buf;
            fn_82528EE0(outName, 0x20, L"%hs", cs);
        } else {
            if (lbl_83276540 == 0 || fn_82528BF8(lbl_83276540, "competitor_name", buf, 0x100, 0, 1) == 0) {
                fn_82528EE0(buf, 0x100, L"Player %%d");
            }
            fn_82528EE0(outName, 0x20, buf, lbl_831CD2FC);
        }
        lbl_831CD2FC++;
        if (fn_8225DA70(fn_8225C590(), outData, player, 0) != 0) {
            *outOk = 1;
            if (fn_82A81CC0(outData) == 1) {
                self->hasGender = 1;
            }
            ok = 1;
        } else {
            *outOk = 0;
        }
    } else {
        Entry_822AE510 *entry = 0;
        void *res;

        if (slot > -1 && slot < 4) {
            GlobalCfg_822AE510 *cfg = fn_8225F160();
            entry = (cfg->presets[slot].valid != 0) ? (Entry_822AE510 *)&cfg->presets[slot] : 0;
        }
        if (entry == 0) {
            for (;;) {
                unsigned int i;
                int dup = 0;
                if (self->forceGender != 0) {
                    if (self->hasGender != 0) {
                        entry = fn_822AE7C8(self, fn_8225F160()->f14, 1);
                    } else {
                        entry = fn_822AE7C8(self, fn_8225F160()->f14, 0);
                    }
                } else {
                    entry = fn_822AE7C8(self, fn_8225F160()->f14, gender);
                }
                for (i = 0; i < self->usedCount; ++i) {
                    if (fn_825200A8(entry->id, self->used[i]->id) != 0) {
                        dup = 1;
                        break;
                    }
                }
                if (!dup) {
                    break;
                }
            }
            self->used[self->usedCount] = entry;
            self->usedCount++;
        }
        fn_82528EE0(outName, 0x20, L"%hs", entry->name);
        res = fn_8251F720(entry->id, 1);
        XMemCpy(outData, res, 1000);
        fn_8251FA58(res);
        *outOk = 1;
        if (self->usedCount >= 35) {
            self->usedCount = 34;
        }
        ok = 1;
    }

    if (ok && self->slotCount < 35) {
        XMemCpy(self->slots[self->slotCount], outData, 1000);
        return self->slotCount++;
    }
    return -1;
}
