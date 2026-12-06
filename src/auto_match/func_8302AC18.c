typedef struct Curve_8302A5B8 Curve_8302A5B8;

typedef struct IdList_8302AC18 {
    unsigned int *begin;
    unsigned int *end;
    unsigned int *capacity;
} IdList_8302AC18;

typedef struct RangeDesc_8302AC18 {
    unsigned int id;
    int target;
    float from;
    float to;
    int frames;
    int direction;
    unsigned char curved;
} RangeDesc_8302AC18;

typedef struct Range_8302AC18 {
    char pad0[4];
    int direction;
    float from;
    float to;
    float value;
    int target;
    float rate;
    float steps;
    float elapsed;
    char pad24[4];
    IdList_8302AC18 ids;
    char pad34[4];
    unsigned char curved : 1;
    unsigned char idCount;
} Range_8302AC18;

extern Curve_8302A5B8 *lbl_83264368;
extern float fn_8302A8F0(Curve_8302A5B8 *self, float x);
extern int fn_82FF5D28(int *list);

static __inline unsigned char IsRising_8302AC18(float from, float to)
{
    return from < to;
}

static __inline unsigned int *FindId_8302AC18(IdList_8302AC18 *list, unsigned int id)
{
    unsigned int *it;

    for (it = list->begin; it != list->end; it++) {
        if (*it == id) {
            break;
        }
    }
    return it != list->end ? it : 0;
}

int fn_8302AC18(Range_8302AC18 *range, RangeDesc_8302AC18 *desc, unsigned int rate)
{
    float from;
    float to;
    int direction;
    unsigned int id;

    range->target = desc->target;
    range->curved = desc->curved;
    from = desc->from;
    to = desc->to;
    if (desc->curved) {
        from = fn_8302A8F0(lbl_83264368, from);
        to = fn_8302A8F0(lbl_83264368, to);
    }
    range->from = from;
    range->value = from;
    range->to = to;
    if (IsRising_8302AC18(from, to) || desc->direction == 3 || desc->direction == 5) {
        direction = desc->direction;
    } else {
        direction = 8 - desc->direction;
    }
    range->direction = direction;
    range->rate = (float)rate;
    range->steps = (float)((desc->frames + 20) / 21u);
    range->elapsed = 0.0f;
    id = desc->id;
    if (FindId_8302AC18(&range->ids, id) == 0) {
        unsigned int *slot = (unsigned int *)fn_82FF5D28((int *)&range->ids);

        if (slot != 0) {
            *slot = id;
            range->idCount++;
        } else {
            return 2;
        }
    }
    return 1;
}
