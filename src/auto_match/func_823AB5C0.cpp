// Handles a turn by one of the pending entries: counts the turn and the streak of consecutive
// turns, pays the streak bonus every `interval` turns (cue 0x1c, else cue 0x1a), removes the entry
// from the pending list and, when its value changed, re-queues it as done; otherwise ends the
// round once the score is used up.
#include <vector>

struct Element_82376640 {
    Element_82376640();
    Element_82376640(const Element_82376640 &other);
    Element_82376640 &operator=(const Element_82376640 &other);
    ~Element_82376640();
    int data;
    void *rc;
};

template <> void std::vector<Element_82376640>::push_back(const Element_82376640 &value);

struct Target_823AB5C0 {
    char pad000[0x174];
    unsigned int turn; /* 0x174 */
};

struct Entry_823AB5C0 {
    Target_823AB5C0 *target; /* 0x0 */
    int value;               /* 0x4 */
    unsigned char open;      /* 0x8 */
};

struct EntryPtr_823AB5C0 {
    Entry_823AB5C0 *ptr; /* 0x0 */
    void *rc;            /* 0x4 */
};

struct EntryList_823AB5C0 {
    EntryPtr_823AB5C0 *begin; /* 0x0 */
    EntryPtr_823AB5C0 *end;   /* 0x4 */
    EntryPtr_823AB5C0 *last;  /* 0x8 */
    int allocator;            /* 0xc */
};

struct Player_823AB5C0 {
    char pad000[0xbc];
    int bonusActive;  /* 0xbc */
    int bonusSlot;    /* 0xc0 */
    float bonusFrom;  /* 0xc4 */
    float bonusTo;    /* 0xc8 */
    char pad0cc[0x210];
    void *cues;       /* 0x2dc */
};

struct Round_823AB5C0;

struct RoundVtbl_823AB5C0 {
    void *slots00[0x21];
    int (*IsValid)(Round_823AB5C0 *self, Target_823AB5C0 *target); /* 0x84 */
    void *slots88[6];
    float (*GetBonusTime)(Round_823AB5C0 *self); /* 0xa0 */
};

struct Round_823AB5C0 {
    RoundVtbl_823AB5C0 *vt;                /* 0x00 */
    int state;                             /* 0x04 */
    char pad08[0x64];
    EntryList_823AB5C0 pending;            /* 0x6c */
    std::vector<Element_82376640> done;    /* 0x7c */
    float score;                           /* 0x8c */
    char pad90[8];
    int turns;                             /* 0x98 */
    unsigned int streak;                   /* 0x9c */
    unsigned int interval;                 /* 0xa0 */
    float bonus;                           /* 0xa4 */
    unsigned int lastTurn;                 /* 0xa8 */
    int bonusAwarded;                      /* 0xac */
};

extern "C" {
void fn_822315A0(void *rc);
void fn_8239FF60(void *cues, int cue);
EntryPtr_823AB5C0 *fn_82365BD8(EntryPtr_823AB5C0 *self, const EntryPtr_823AB5C0 *other);
EntryPtr_823AB5C0 **fn_8256D470(EntryPtr_823AB5C0 **out, EntryList_823AB5C0 *list, EntryPtr_823AB5C0 *where);
}

extern "C" int fn_823AB5C0(Round_823AB5C0 *self, Player_823AB5C0 *player, Target_823AB5C0 *target, int value)
{
    EntryPtr_823AB5C0 *it;
    EntryPtr_823AB5C0 *end;
    EntryPtr_823AB5C0 *next;
    EntryPtr_823AB5C0 entry;
    int cue;

    if (self->vt->IsValid(self, target) == 0) {
        return 1;
    }
    end = self->pending.end;
    for (it = self->pending.begin; it != end; it++) {
        if (it->ptr->target == target) {
            break;
        }
    }
    if (it != self->pending.end) {
        self->turns++;
        if (target->turn != self->lastTurn + 1) {
            self->streak = 0;
        }
        self->streak++;
        self->lastTurn = target->turn;
        if (self->bonus > 0.0f && self->streak != 0 && self->streak % self->interval == 0) {
            float time;

            self->score = self->bonus + self->score;
            time = self->vt->GetBonusTime(self);
            player->bonusTo = time;
            player->bonusFrom = time;
            player->bonusActive = 1;
            player->bonusSlot = -1;
            self->bonusAwarded = 1;
            cue = 0x1c;
        } else {
            cue = 0x1a;
        }
        fn_8239FF60(player->cues, cue);
        fn_82365BD8(&entry, it);
        fn_8256D470(&next, &self->pending, it);
        if (value != entry.ptr->value && entry.ptr->open != 0) {
            entry.ptr->value = value;
            entry.ptr->open = 0;
            self->done.push_back(reinterpret_cast<const Element_82376640 &>(entry));
            if (entry.rc != 0) {
                fn_822315A0(entry.rc);
            }
            return 0;
        }
        if (self->score <= 0.0f) {
            self->state = 2;
        }
        if (entry.rc != 0) {
            fn_822315A0(entry.rc);
        }
        return 1;
    }
    return 0;
}
