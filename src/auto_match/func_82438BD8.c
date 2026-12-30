typedef struct ScoreEntry_82438BD8 {
    unsigned char pad00[0x44];
    unsigned int score;
} ScoreEntry_82438BD8;

typedef struct EventData_82438BD8 {
    unsigned char pad000[0x08];
    unsigned char flag08;
    unsigned char pad009[0x114 - 0x09];
    int eventType;
    unsigned char pad118[0x08];
    unsigned char scores[0x10];
} EventData_82438BD8;

typedef struct Event_82438BD8 Event_82438BD8;

typedef struct EventVtbl_82438BD8 {
    void (*dtor)(Event_82438BD8 *self, int flags);
    void *pad04[4];
    void (*cleanup)(Event_82438BD8 *self);
} EventVtbl_82438BD8;

struct Event_82438BD8 {
    EventVtbl_82438BD8 *vt;
    unsigned char pad04[0x3c];
    EventData_82438BD8 *data;
};

typedef struct ListNode_82438BD8 ListNode_82438BD8;

struct ListNode_82438BD8 {
    void *value;
    ListNode_82438BD8 *next;
};

typedef struct EffectList_82438BD8 {
    unsigned char pad00[0x0c];
    ListNode_82438BD8 *head;
} EffectList_82438BD8;

typedef struct EffectObj_82438BD8 EffectObj_82438BD8;

typedef struct EffectVtbl_82438BD8 {
    void (*dtor)(EffectObj_82438BD8 *self, int flags);
} EffectVtbl_82438BD8;

struct EffectObj_82438BD8 {
    EffectVtbl_82438BD8 *vt;
};

typedef struct Sub9C_82438BD8 {
    unsigned char pad000[0x93c];
    EffectList_82438BD8 *effects;
} Sub9C_82438BD8;

typedef struct Sub174_82438BD8 {
    unsigned char pad00[0x9c];
    Sub9C_82438BD8 *sub9c;
    unsigned char padA0[0x1c];
    int playerCount;
} Sub174_82438BD8;

typedef struct PlayerSlot_82438BD8 {
    void **items;
    unsigned char pad04[0x0c];
    int curIdx;
} PlayerSlot_82438BD8;

typedef struct PlayerTable_82438BD8 {
    PlayerSlot_82438BD8 **slots;
} PlayerTable_82438BD8;

typedef struct ModeObj_82438BD8 {
    unsigned char pad00[0x40];
    unsigned int mode;
} ModeObj_82438BD8;

typedef struct Context_82438BD8 {
    unsigned char pad00[0x08];
    PlayerTable_82438BD8 *players;
    unsigned char pad0c[0x94];
    int modeObj;
    unsigned char padA4[0xd0];
    Sub174_82438BD8 *sub174;
} Context_82438BD8;

typedef struct AvatarInner_82438BD8 {
    unsigned char pad000[0x194];
    unsigned char stats[0x10];
} AvatarInner_82438BD8;

typedef struct Avatar_82438BD8 {
    unsigned char pad000[0x1a0];
    AvatarInner_82438BD8 *inner;
} Avatar_82438BD8;

typedef struct EventVec_82438BD8 {
    Event_82438BD8 **begin;
    Event_82438BD8 **end;
} EventVec_82438BD8;

typedef struct State_82438BD8 {
    unsigned char pad000[0x1c4];
    EventVec_82438BD8 events;
    unsigned char pad1cc[0x08];
    int activeEventIdx;
    Context_82438BD8 *ctx;
    unsigned char pad1dc[0x34];
    float duration;
    unsigned char pad214[0x98];
    EffectObj_82438BD8 *effect;
} State_82438BD8;

typedef struct Owner_82438BD8 {
    const void *vtable;
    unsigned char pad04[0x3c];
    State_82438BD8 *state;
} Owner_82438BD8;

extern const void *lbl_821B9554[];
extern int lbl_83276580;

extern void fn_82522ED8(ListNode_82438BD8 *node);
extern ScoreEntry_82438BD8 *fn_8243E578(void *scores, int playerIdx);
extern void fn_82260950(int id, float f1, float f2, float f3, float f4, float f5, float f6, float f7,
                        float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15,
                        float f16, float f17, float f18, float f19, float f20, float f21);
extern void fn_82260E68(int type, int id);
extern Avatar_82438BD8 *fn_822ABA88(void *player, int arg);
extern void fn_82340AF0(void *stats, int statId, int delta);
extern void fn_8243BBA0(Owner_82438BD8 *self);
extern void fn_8243C188(State_82438BD8 **statePtr);
extern void fn_82437DA8(Owner_82438BD8 *self);

static __forceinline unsigned int VecSize(EventVec_82438BD8 *v)
{
    return (unsigned int)(v->end - v->begin);
}

static __forceinline unsigned int GetScore(Event_82438BD8 *ev, int playerIdx)
{
    ScoreEntry_82438BD8 *entry = fn_8243E578(ev->data->scores, playerIdx);
    return entry != 0 ? entry->score : 0u;
}

void fn_82438BD8(Owner_82438BD8 *self)
{
    State_82438BD8 **statePtr = &self->state;
    EffectObj_82438BD8 *eff;

    self->vtable = lbl_821B9554;
    eff = self->state->effect;
    if (eff != 0) {
        EffectList_82438BD8 *list = self->state->ctx->sub174->sub9c->effects;
        if (list != 0) {
            ListNode_82438BD8 *node = list->head;
            ListNode_82438BD8 *prev = 0;
            while (node != 0) {
                if (node->value == eff) {
                    if (prev != 0) {
                        prev->next = node->next;
                    } else {
                        list->head = node->next;
                    }
                    fn_82522ED8(node);
                    eff->vt->dtor(eff, 1);
                    break;
                }
                prev = node;
                node = node->next;
            }
            self->state->effect = 0;
        }
    }

    {
        State_82438BD8 *st = *statePtr;
        int idx = st->activeEventIdx;
        if (idx != -1) {
            Event_82438BD8 *ev = st->events.begin[idx];
            if (ev != 0) {
                if (ev->data->flag08 != 0) {
                    ev->vt->cleanup(ev);
                }
                (*statePtr)->activeEventIdx = -1;
            }
        }
    }

    {
        State_82438BD8 *st = *statePtr;
        EventVec_82438BD8 *vec = &st->events;
        if (VecSize(vec) > 1u) {
            Event_82438BD8 **evs = vec->begin;
            fn_82260950(lbl_83276580, (float)GetScore(evs[0], 0), (float)GetScore(evs[1], 0),
                        (float)GetScore(evs[2], 0), (float)GetScore(evs[3], 0), (float)GetScore(evs[4], 0),
                        (float)GetScore(evs[0], 1), (float)GetScore(evs[1], 1), (float)GetScore(evs[2], 1),
                        (float)GetScore(evs[3], 1), (float)GetScore(evs[4], 1), (float)GetScore(evs[0], 2),
                        (float)GetScore(evs[1], 2), (float)GetScore(evs[2], 2), (float)GetScore(evs[3], 2),
                        (float)GetScore(evs[4], 2), (float)GetScore(evs[0], 3), (float)GetScore(evs[1], 3),
                        (float)GetScore(evs[2], 3), (float)GetScore(evs[3], 3), (float)GetScore(evs[4], 3),
                        st->duration);
        } else if (VecSize(vec) == 1u) {
            int arg = 0;
            switch (vec->begin[0]->data->eventType) {
            case 1:
                arg = 0;
                break;
            case 2:
                arg = 1;
                break;
            case 3:
                arg = 4;
                break;
            case 4:
                arg = 3;
                break;
            case 5:
                arg = 2;
                break;
            default:
                break;
            }
            fn_82260E68(arg, lbl_83276580);
        }
    }

    {
        State_82438BD8 *st = self->state;
        Context_82438BD8 *ctx = st->ctx;
        if (ctx->modeObj == 0 || ((ModeObj_82438BD8 *)ctx->modeObj)->mode != 1u) {
            int i = 0;
            int count = ctx->sub174->playerCount;
            if ((unsigned int)(st->events.end - st->events.begin) > 1u) {
                if (count > 0) {
                    do {
                        PlayerSlot_82438BD8 *slot = (*statePtr)->ctx->players->slots[i];
                        Avatar_82438BD8 *av = fn_822ABA88(slot->items[slot->curIdx], 0);
                        fn_82340AF0(av->inner->stats, 0x27, 1);
                        fn_82340AF0(av->inner->stats, 0x25, 1);
                        fn_82340AF0(av->inner->stats, 0x24, 1);
                        fn_82340AF0(av->inner->stats, 0x28, 1);
                        fn_82340AF0(av->inner->stats, 0x26, 1);
                        i++;
                    } while (i < (*statePtr)->ctx->sub174->playerCount);
                }
            } else {
                if (count > 0) {
                    do {
                        State_82438BD8 *cur = *statePtr;
                        PlayerSlot_82438BD8 *slot = cur->ctx->players->slots[i];
                        Avatar_82438BD8 *av = fn_822ABA88(slot->items[slot->curIdx], 0);
                        int statId;
                        switch (cur->events.begin[0]->data->eventType) {
                        case 1:
                            statId = 0x24;
                            break;
                        case 2:
                            statId = 0x26;
                            break;
                        case 3:
                            statId = 0x28;
                            break;
                        case 4:
                            statId = 0x25;
                            break;
                        case 5:
                            statId = 0x27;
                            break;
                        default:
                            goto next_player;
                        }
                        fn_82340AF0(av->inner->stats, statId, 1);
                    next_player:
                        i++;
                    } while (i < (*statePtr)->ctx->sub174->playerCount);
                }
            }
            fn_8243BBA0(self);
        }
    }

    {
        unsigned int i = 0;
        if ((unsigned int)((*statePtr)->events.end - (*statePtr)->events.begin) != 0) {
            do {
                Event_82438BD8 *ev = (*statePtr)->events.begin[i];
                if (ev != 0) {
                    ev->vt->dtor(ev, 1);
                }
                i++;
            } while (i < (unsigned int)((*statePtr)->events.end - (*statePtr)->events.begin));
        }
    }

    fn_8243C188(statePtr);
    fn_82437DA8(self);
}
