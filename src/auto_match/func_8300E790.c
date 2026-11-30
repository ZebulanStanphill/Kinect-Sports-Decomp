typedef struct Entry_8300E790 {
    char reserved[8];
    unsigned short weight;
} Entry_8300E790;

typedef struct Choices_8300E790 {
    Entry_8300E790 **begin;
    Entry_8300E790 **end;
    Entry_8300E790 **capacity;
    unsigned int certainCount;
    unsigned int zeroCount;
    unsigned int totalWeight;
} Choices_8300E790;

typedef struct Table_8300E790 {
    unsigned int reserved;
    void *data;
} Table_8300E790;

extern void *lbl_831BC768;
extern unsigned int fn_82F65350(void);
extern void fn_82FA5190(void *heap, void *memory);
extern void fn_8300E6B8(Table_8300E790 *self, void *data, const void *key, const void *filter,
                        Choices_8300E790 *choices);
extern void fn_8300EA70(Choices_8300E790 *choices);

static __forceinline void ReleaseChoices(Choices_8300E790 *choices)
{
    if (choices->begin != 0) {
        choices->end = choices->begin;
        fn_82FA5190(lbl_831BC768, choices->begin);
    }
}

Entry_8300E790 *fn_8300E790(Table_8300E790 *self, const void *key, const void *filter)
{
    Choices_8300E790 choices;
    Entry_8300E790 **slot;
    Entry_8300E790 *selected;
    unsigned int index;

    choices.begin = 0;
    choices.end = 0;
    choices.capacity = 0;
    choices.certainCount = 0;
    choices.zeroCount = 0;
    choices.totalWeight = 0;
    fn_8300E6B8(self, self->data, key, filter, &choices);
    if (choices.end != choices.begin) {
        if (choices.certainCount != 0) {
            index = fn_82F65350() % choices.certainCount;
            for (slot = choices.begin; slot != choices.end; ++slot) {
                selected = *slot;
                if (selected->weight == 100 && index-- == 0) {
                    ReleaseChoices(&choices);
                    return selected;
                }
            }
        } else if ((unsigned int)(choices.end - choices.begin) > choices.zeroCount) {
            index = fn_82F65350() % choices.totalWeight;
            for (slot = choices.begin; slot != choices.end; ++slot) {
                selected = *slot;
                if (index < selected->weight) {
                    ReleaseChoices(&choices);
                    return selected;
                }
                index -= selected->weight;
            }
        } else {
            index = fn_82F65350() % choices.zeroCount;
            for (slot = choices.begin; slot != choices.end; ++slot) {
                selected = *slot;
                if (selected->weight == 0 && index-- == 0) {
                    fn_8300EA70(&choices);
                    return selected;
                }
            }
        }
    }
    ReleaseChoices(&choices);
    return 0;
}
