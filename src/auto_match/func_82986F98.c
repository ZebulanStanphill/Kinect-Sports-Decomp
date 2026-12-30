typedef struct Sym_82986F98 {
    char pad00[0x10];
    int kind;     /* 0x10 */
    int pad14;    /* 0x14 */
    void *params; /* 0x18 */
    char pad1c[0x10];
    int warned;     /* 0x2c */
    int isLoopCtrl; /* 0x30 */
} Sym_82986F98;

typedef struct Entry_82986F98 Entry_82986F98;

struct Entry_82986F98 {
    char pad00[0x08];
    Sym_82986F98 *sym;    /* 0x08 */
    Entry_82986F98 *next; /* 0x0c */
};

typedef struct Loc_82986F98 {
    char pad00[0x08];
    const char *name; /* 0x08 */
} Loc_82986F98;

typedef struct ScopeNode_82986F98 {
    char pad00[0x10];
    int kind; /* 0x10 */
} ScopeNode_82986F98;

typedef struct Scope_82986F98 {
    char pad00[0x20];
    ScopeNode_82986F98 *outer; /* 0x20 */
} Scope_82986F98;

extern const char *const lbl_8204E4C4[];
extern void fn_82980C18(void *ctx, Loc_82986F98 *loc, int code, const char *fmt, ...);
extern void fn_82980C90(void *ctx, Loc_82986F98 *loc, int code, const char *fmt, ...);
extern unsigned int fn_82986948(void *ctx, void *params, void *a7, void *a8, unsigned int flags);
extern unsigned int fn_8297FF30(void *ctx, void *params, void *a7, void *a8, unsigned int flags);
extern Entry_82986F98 *fn_8297F4D8(void *ctx, Loc_82986F98 *loc, ScopeNode_82986F98 *outer);

int fn_82986F98(void *ctx, Entry_82986F98 *entry, int expectedKind, Loc_82986F98 *loc, void *a7, void *a8,
                Scope_82986F98 *scope, unsigned int flags, unsigned int *bestScore, unsigned int *matchCount,
                Sym_82986F98 **matches)
{
    Sym_82986F98 *sym = entry->sym;
    unsigned int score;

    if (expectedKind != sym->kind) {
        if ((flags & 5) != 0) {
            fn_82980C18(ctx, loc, 3005, "'%s': identifier represents a %s, not a %s", loc->name,
                        lbl_8204E4C4[sym->kind], lbl_8204E4C4[expectedKind]);
        }
        return (int)0x80004005;
    }

    score = 0;
    if ((flags & 4) != 0) {
        score = fn_82986948(ctx, sym->params, a7, a8, flags);
    }
    if ((flags & 8) != 0) {
        score += fn_8297FF30(ctx, sym->params, a7, a8, flags);
    }
    if (score != (unsigned int)-1) {
        if (score < *bestScore) {
            *bestScore = score;
            *matchCount = 0;
        }
        if (score == *bestScore && *matchCount < 64) {
            matches[*matchCount] = sym;
            (*matchCount)++;
        }
        if (scope != 0 && *bestScore == 0 && sym->isLoopCtrl != 0 && sym->warned == 0) {
            Entry_82986F98 *it;

            if (scope->outer != 0 && scope->outer->kind == 4) {
                for (it = fn_8297F4D8(ctx, loc, scope->outer); it != 0; it = it->next) {
                    if (it->sym->isLoopCtrl == 0) {
                        fn_82980C90(ctx, loc, 3078,
                                    "'%s': loop control variable used outside for-loop scope "
                                    "conflicts with a previous declaration in the outer scope; "
                                    "most recent definition used",
                                    loc->name);
                        sym->warned = 1;
                        break;
                    }
                }
            }
            for (it = entry->next; it != 0; it = it->next) {
                if (it->sym->isLoopCtrl == 0) {
                    fn_82980C90(ctx, loc, 3078,
                                "'%s': loop control variable used outside for-loop scope "
                                "conflicts with a previous declaration in the outer scope; "
                                "most recent definition used",
                                loc->name);
                    sym->warned = 1;
                    break;
                }
            }
        }
    }
    return 0;
}
