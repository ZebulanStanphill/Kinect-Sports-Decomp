typedef struct String_822D6138 {
    char data[32];
} String_822D6138;

typedef struct IntParam_822D6138 {
    char pad00[0xc];
    int value;
    char pad10[0x48];
    unsigned char pending;
    char pad59[3];
    unsigned int minVal;
    unsigned int maxVal;
    unsigned int bits;
} IntParam_822D6138;

typedef struct FlagParam_822D6138 {
    char pad00[0xc];
    unsigned char initialized;
} FlagParam_822D6138;

typedef struct State_822D6138 {
    char pad000[0x20c];
    char mindState[0x58];
    FlagParam_822D6138 leftSide;
    char pad274[0x2bc - 0x264 - sizeof(FlagParam_822D6138)];
    FlagParam_822D6138 timeWasting;
    char pad2cc[0x314 - 0x2bc - sizeof(FlagParam_822D6138)];
    IntParam_822D6138 activeBallRoundCount;
} State_822D6138;

extern void fn_822CAA28(State_822D6138 *self);
extern void fn_82230110(String_822D6138 *str, const char *text);
extern void fn_82230300(String_822D6138 *str, int built, unsigned int newSize);
extern void fn_82897DF8(void *param, State_822D6138 *owner, String_822D6138 *name);
extern unsigned int fn_828EA268(unsigned int range);

static __forceinline void InitIntParam(IntParam_822D6138 *param, State_822D6138 *owner, String_822D6138 *name,
                                       unsigned int maxVal)
{
    unsigned int bits;

    param->value = 0;
    param->minVal = 0;
    param->maxVal = maxVal;
    param->pending = 1;
    bits = fn_828EA268(maxVal);
    param->bits = bits;
    fn_82897DF8(param, owner, name);
}

static __forceinline void InitFlagParam(FlagParam_822D6138 *param, State_822D6138 *owner,
                                        String_822D6138 *name)
{
    param->initialized = 0;
    fn_82897DF8(param, owner, name);
}

void fn_822D6138(State_822D6138 *self)
{
    String_822D6138 mindStateName;
    String_822D6138 leftSideName;
    String_822D6138 timeWastingName;
    String_822D6138 roundCountName;

    fn_822CAA28(self);
    fn_82230110(&mindStateName, "Mind State");
    fn_82897DF8(self->mindState, self, &mindStateName);
    fn_82230300(&mindStateName, 1, 0);
    fn_82230110(&leftSideName, "Left Side");
    InitFlagParam(&self->leftSide, self, &leftSideName);
    fn_82230300(&leftSideName, 1, 0);
    fn_82230110(&timeWastingName, "Time Wasting");
    InitFlagParam(&self->timeWasting, self, &timeWastingName);
    fn_82230300(&timeWastingName, 1, 0);
    fn_82230110(&roundCountName, "Active Ball Round Count");
    InitIntParam(&self->activeBallRoundCount, self, &roundCountName, 0xffffffffu);
    fn_82230300(&roundCountName, 1, 0);
}
