typedef struct Player_824278A8 {
    unsigned int count;
} Player_824278A8;

typedef struct Players_824278A8 {
    Player_824278A8 **begin;
    Player_824278A8 **end;
    Player_824278A8 **cap;
} Players_824278A8;

typedef struct Entry_824278A8 {
    unsigned int pad00;
    int flag04;              /* 0x04 */
    Player_824278A8 *player; /* 0x08 */
    char pad0c[0x34];
    unsigned int frame; /* 0x40 */
    char pad44[0x168];
} Entry_824278A8; /* size 0x1ac (428) */

typedef struct EntryVec_824278A8 {
    Entry_824278A8 *begin; /* 0x00 */
    Entry_824278A8 *end;   /* 0x04 */
    Entry_824278A8 *cap;   /* 0x08 */
} EntryVec_824278A8;

typedef struct Lane_824278A8 {
    unsigned int pad00[2];
    EntryVec_824278A8 entries; /* 0x08 */
    unsigned int pad14;
    unsigned int activeIndex; /* 0x18 */
} Lane_824278A8;

typedef struct Game_824278A8 {
    char pad00[0xa4];
    void *commentary; /* 0xa4 */
    char padA8[0xaa4];
    unsigned int limit; /* 0xb4c */
    char padB50[0x1fd0];
    Lane_824278A8 *activeLane; /* 0x2b20 */
} Game_824278A8;

typedef struct Context_824278A8 {
    unsigned int pad00;
    Lane_824278A8 *lane; /* 0x04 */
    Game_824278A8 *game; /* 0x08 */
} Context_824278A8;

extern unsigned int fn_82427540(Player_824278A8 *player, unsigned int frame);
extern int fn_824276D0(Player_824278A8 *player, Players_824278A8 *others, unsigned int limit);
extern int fn_824277D8(Player_824278A8 *player, Players_824278A8 *others, int wantLast, int wantPrev);
extern void fn_82508078(void *commentary, const char *eventName, int arg);
extern int fn_82526C70(char *buf, int size, const char *fmt, ...);
extern void fn_82536690(Players_824278A8 *vec, Player_824278A8 **elem);
extern void fn_8265CA20(void *ptr);

extern int lbl_83265A28;

static __forceinline int NotEndEntry_824278A8(Entry_824278A8 *it, Entry_824278A8 *end)
{
    if (it != end)
        return 1;
    return 0;
}

static __forceinline int NotEndPlayer_824278A8(Player_824278A8 **it, Player_824278A8 **end)
{
    if (it != end)
        return 1;
    return 0;
}

static __forceinline int LaneCount_824278A8(const EntryVec_824278A8 *vec)
{
    const Entry_824278A8 *last = vec->end;
    const Entry_824278A8 *first = vec->begin;
    return (int)(last - first);
}

static __forceinline void Say_824278A8(Context_824278A8 *ctx, const char *name)
{
    Game_824278A8 *game = ctx->game;
    if (ctx->lane == game->activeLane) {
        fn_82508078(game->commentary, name, 0);
    }
}

void fn_824278A8(Context_824278A8 *ctx)
{
    Lane_824278A8 *lane = ctx->lane;
    int count = LaneCount_824278A8(&lane->entries);
    Entry_824278A8 *cur = &lane->entries.begin[lane->activeIndex];
    int singleFlagged = (count == 1 && cur->flag04 != 0);
    unsigned int completed = cur->frame - 1;
    int allEqual = 1;
    Players_824278A8 others;
    Entry_824278A8 *it;
    Entry_824278A8 *end;

    if (singleFlagged) {
        return;
    }

    others.begin = 0;
    others.end = 0;
    others.cap = 0;

    it = ctx->lane->entries.begin;
    end = ctx->lane->entries.end;
    while (NotEndEntry_824278A8(it, end)) {
        if (it->player != cur->player) {
            fn_82536690(&others, &it->player);
            allEqual = (it->frame == cur->frame) ? allEqual : 0;
        }
        ++it;
    }

    if (completed >= 6) {
        unsigned int frame = cur->player->count + 1;
        unsigned int myScore = fn_82427540(cur->player, frame - 1);
        unsigned int maxAhead = 0;
        unsigned int aheadCount = 0;
        Player_824278A8 **pit = others.begin;
        Player_824278A8 **pend = others.end;

        while (NotEndPlayer_824278A8(pit, pend)) {
            unsigned int s = fn_82427540(*pit, frame - 1);
            if (s > myScore) {
                ++aheadCount;
                if (s > maxAhead) {
                    maxAhead = s;
                }
            }
            ++pit;
        }

        if (aheadCount == 1 && myScore > maxAhead) {
            Say_824278A8(ctx, "bowlerversusmakingcomeback");
        }

        if (fn_824276D0(cur->player, &others, ctx->game->limit)) {
            Say_824278A8(ctx, "bowlerversuscomebackquestion");
        }
    }

    if (completed >= 3) {
        if (cur->flag04 != 0 && fn_824277D8(cur->player, &others, 1, 1)) {
            Say_824278A8(ctx, "bowlerversuskeeplead");
        }

        if (cur->flag04 != 0 && fn_824277D8(cur->player, &others, 1, 1)) {
            Say_824278A8(ctx, "bowlerversusmomentumhas");
        } else if (fn_824277D8(cur->player, &others, 1, 0)) {
            if (completed >= 6) {
                Say_824278A8(ctx, "bowlerversusturningpoint");
            }
            Say_824278A8(ctx, "bowlerversustakeslead");
        } else if (fn_824277D8(cur->player, &others, 0, 1)) {
            int r = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
            lbl_83265A28 = r;
            Say_824278A8(ctx, r > 0 ? "bowlerversusmomentumloses" : "bowlerversusloseslead");
        }
    }

    if (allEqual && cur->frame != 0 && cur->frame <= 10) {
        char buf[256];
        fn_82526C70(buf, 256, "bowlercomframe%02d", cur->frame);
        Say_824278A8(ctx, buf);
    }

    Say_824278A8(ctx, "bowlercommscoreboard");

    if (others.begin != 0) {
        fn_8265CA20(others.begin);
    }
}
