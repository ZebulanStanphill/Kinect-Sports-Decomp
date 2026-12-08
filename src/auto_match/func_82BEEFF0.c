typedef struct Asset_82BEEFF0 {
    unsigned int id; /* 0x0 */
} Asset_82BEEFF0;

typedef struct Node_82BEEFF0 {
    struct Node_82BEEFF0 *next; /* 0x0 */
    int pad4;
    Asset_82BEEFF0 *asset;      /* 0x8 */
} Node_82BEEFF0;

typedef struct Iter_82BEEFF0 {
    Node_82BEEFF0 *head;    /* 0x0 */
    int pad4;
    Node_82BEEFF0 *current; /* 0x8 */
} Iter_82BEEFF0;

typedef struct Playing_82BEEFF0 Playing_82BEEFF0;

typedef struct PlayingVt_82BEEFF0 {
    void *slot0;
    unsigned int (*getId)(Playing_82BEEFF0 *self); /* 0x4 */
} PlayingVt_82BEEFF0;

struct Playing_82BEEFF0 {
    PlayingVt_82BEEFF0 *vt;
};

typedef struct Holder_82BEEFF0 {
    char pad0[0x8];
    Playing_82BEEFF0 *playing; /* 0x8 */
} Holder_82BEEFF0;

typedef struct Source_82BEEFF0 {
    char pad0[0x2c];
    Holder_82BEEFF0 holder; /* 0x2c */
} Source_82BEEFF0;

typedef struct Mao_82BEEFF0 {
    char pad0[0x10];
    int selected;               /* 0x10 */
    const char *name;           /* 0x14 */
    char pad18[0x14];
    Source_82BEEFF0 *primary;   /* 0x2c */
    Source_82BEEFF0 *override;  /* 0x30 */
    char pad34[0x14];
    unsigned short count;       /* 0x48 */
    char pad4a[0x2];
    Iter_82BEEFF0 assets;       /* 0x4c */
    void *assetData;            /* 0x58 */
} Mao_82BEEFF0;

extern void fn_82BE5240(Mao_82BEEFF0 *self, int code, const char *format, ...);
extern Node_82BEEFF0 *fn_82BE5340(Iter_82BEEFF0 *it);
extern Node_82BEEFF0 *fn_82BE5350(Iter_82BEEFF0 *it);
extern Asset_82BEEFF0 *fn_82BE5378(Iter_82BEEFF0 *it);

static __forceinline unsigned int PlayingId(Holder_82BEEFF0 *holder)
{
    return holder->playing != 0 ? holder->playing->vt->getId(holder->playing) : 0;
}

static __forceinline unsigned int CurrentId(Iter_82BEEFF0 *it)
{
    return fn_82BE5378(it) ? fn_82BE5378(it)->id : 0;
}

unsigned int fn_82BEEFF0(Mao_82BEEFF0 *self)
{
    unsigned short i;
    unsigned int result;
    unsigned int playingId;
    Source_82BEEFF0 *source;
    Iter_82BEEFF0 *it;

    if (self->assetData == 0) {
        fn_82BE5240(self, 0x193, "No Assets for MAO: %s", self->name);
        self->selected = 0;
        return 0;
    }
    i = 1;
    result = 0;
    source = self->override;
    if (source == 0) {
        source = self->primary;
    }
    playingId = source != 0 ? PlayingId(&source->holder) : 0;
    it = &self->assets;
    fn_82BE5340(it);
    if (self->primary == 0 && self->override == 0) {
        if (self->assetData != 0) {
            result = CurrentId(it);
        }
    } else {
        while ((int)self->assets.current != 0) {
            if (i++ >= self->count) {
                break;
            }
            if (fn_82BE5378(it)->id == playingId) {
                if (self->assets.current->next != 0) {
                    fn_82BE5350(it);
                } else {
                    fn_82BE5340(it);
                }
                result = CurrentId(it);
                break;
            }
            fn_82BE5350(it);
        }
        if (result == 0 && self->assetData != 0) {
            fn_82BE5340(it);
            result = CurrentId(it);
        }
    }
    return result;
}
