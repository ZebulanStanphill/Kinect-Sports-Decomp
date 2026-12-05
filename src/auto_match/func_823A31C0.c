typedef struct Entry_823A31C0 {
    float pad[8];
    float score;
} Entry_823A31C0;

typedef struct Team_823A31C0 {
    Entry_823A31C0 **entries;
    int pad[3];
    int current;
} Team_823A31C0;

typedef struct Teams_823A31C0 {
    Team_823A31C0 *a;
    Team_823A31C0 *b;
} Teams_823A31C0;

typedef struct State_823A31C0 {
    char pad[0x40];
    unsigned int kind;
} State_823A31C0;

typedef struct Match_823A31C0 {
    char pad[8];
    Teams_823A31C0 **teams;
    char pad0c[0xa0 - 0xc];
    int state; /* compared signed (cmpwi) before use as a State_823A31C0 pointer */
    char pada4[0x214 - 0xa4];
    unsigned int total;
} Match_823A31C0;

typedef struct Owner_823A31C0 {
    char pad[8];
    Match_823A31C0 *match;
} Owner_823A31C0;

extern int fn_82399C38(Match_823A31C0 *match);

int fn_823A31C0(Owner_823A31C0 *self)
{
    Owner_823A31C0 *owner = self;
    Match_823A31C0 *match = owner->match;
    int state = match->state;
    Teams_823A31C0 *teams;
    Team_823A31C0 *b;
    Team_823A31C0 *a;

    if ((state == 0 || ((State_823A31C0 *)state)->kind != 1) && fn_82399C38(match) != 0) {
        Match_823A31C0 *current = owner->match;

        teams = *current->teams;
        a = teams->a;
        b = teams->b;
        if ((int)a->entries[a->current]->score + (int)b->entries[b->current]->score != owner->match->total) {
            return 1;
        }
    }
    return 0;
}
