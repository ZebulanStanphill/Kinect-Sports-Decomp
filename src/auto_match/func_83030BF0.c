
typedef struct SwitchCntr_83030BF0 {
    char pad0[0x3e];
    unsigned char pad3e_hi : 1;
    unsigned char isContinuousValidation : 1;
    unsigned char pad3e_lo : 6;
    char pad3f[0x69];
    int groupBase;
    char padac[0xc];
    int groupType;
    unsigned int groupId;
    unsigned int defaultSwitch;
} SwitchCntr_83030BF0;

typedef struct SwitchParams_83030BF0 {
    unsigned int fadeOutTime;
    unsigned int fadeInTime;
    unsigned char mode : 3;
    unsigned char isFirstOnly : 1;
    unsigned char continuePlayback : 1;
} SwitchParams_83030BF0;

extern int fn_83007AE8(SwitchCntr_83030BF0 *self, unsigned char **data, unsigned int *size,
                       unsigned char skip);
extern int fn_8300CA50(int *groupBase);
extern int fn_82FB04A0(SwitchCntr_83030BF0 *self, unsigned char **data, unsigned int *size);
extern int fn_83030AE8(SwitchCntr_83030BF0 *self, unsigned int switchId);
extern int fn_8302FEC0(SwitchCntr_83030BF0 *self, unsigned int switchId, unsigned int nodeId);
extern int fn_830308E8(SwitchCntr_83030BF0 *self, unsigned int nodeId, SwitchParams_83030BF0 *params);

static __forceinline int SetGroup(SwitchCntr_83030BF0 *self, unsigned int groupId, int groupType)
{
    int res = 1;
    if (groupId != self->groupId || groupType != self->groupType) {
        self->groupId = groupId;
        self->groupType = groupType;
        res = fn_8300CA50(&self->groupBase);
    }
    return res;
}

int fn_83030BF0(SwitchCntr_83030BF0 *self, unsigned char *data, unsigned int size)
{
    int result;
    int groupType;
    unsigned int groupId;
    unsigned int defaultSwitch;
    unsigned char isContinuous;
    unsigned int numSwitches;
    unsigned int i;
    unsigned int numParams;
    SwitchParams_83030BF0 params;

    data += 4;
    fn_83007AE8(self, &data, &size, 0);

    groupType = *(int *)data;
    data += 4;
    groupId = *(unsigned int *)data;
    data += 4;
    defaultSwitch = *(unsigned int *)data;
    data += 4;
    isContinuous = *(unsigned char *)data;
    data += 1;

    result = SetGroup(self, groupId, groupType);
    if (result == 1) {
        self->defaultSwitch = defaultSwitch;
        self->isContinuousValidation = (isContinuous != 0);

        result = fn_82FB04A0(self, &data, &size);
        if (result == 1) {
            numSwitches = *(unsigned int *)data;
            data += 4;
            for (i = 0; i < numSwitches; i++) {
                unsigned int switchId = *(unsigned int *)data;
                unsigned int numItems;
                unsigned int j;
                data += 4;
                result = fn_83030AE8(self, switchId);
                if (result != 1)
                    return result;
                numItems = *(unsigned int *)data;
                data += 4;
                for (j = 0; j < numItems; j++) {
                    unsigned int nodeId = *(unsigned int *)data;
                    data += 4;
                    result = fn_8302FEC0(self, switchId, nodeId);
                    if (result != 1)
                        return result;
                }
            }

            numParams = *(unsigned int *)data;
            data += 4;
            for (i = 0; i < numParams; i++) {
                unsigned int nodeId = *(unsigned int *)data;
                unsigned char b1, b2;
                unsigned int mode;
                unsigned int fo, fi;
                data += 4;

                b1 = *(unsigned char *)data;
                data += 1;
                b2 = *(unsigned char *)data;
                data += 1;
                mode = *(unsigned int *)data;
                data += 4;
                fo = *(unsigned int *)data;
                data += 4;
                fi = *(unsigned int *)data;
                data += 4;
                params.isFirstOnly = (b1 != 0);
                params.fadeOutTime = fo;
                params.fadeInTime = fi;
                params.continuePlayback = (b2 != 0);
                params.mode = mode;

                result = fn_830308E8(self, nodeId, &params);
                if (result != 1)
                    return result;
            }
        }
    }
    return result;
}
