typedef struct Trigger_824D6F28 {
    char padding[0x44];
    int pending; // 0x44
    float value; // 0x48
} Trigger_824D6F28;

typedef struct Object_824D6F28 {
    char padding[0x100];
    Trigger_824D6F28 *first;  // 0x100
    Trigger_824D6F28 *second; // 0x104
} Object_824D6F28;

double fabs(double x);

static __forceinline float GetValue(Trigger_824D6F28 *trigger)
{
    return trigger != 0 ? trigger->value : 0.0f;
}

int fn_824D6F28(Object_824D6F28 *self, float *out)
{
    Trigger_824D6F28 *first = self->first;
    Trigger_824D6F28 *second = self->second;
    int firstPending = 0;
    int secondPending = 0;
    int anyPending;
    float firstValue;
    float secondValue;

    if (first != 0 && first->pending != 0) {
        firstPending = 1;
        first->pending = 0;
    }
    if (second != 0 && second->pending != 0) {
        secondPending = 1;
        second->pending = 0;
    }
    anyPending = firstPending || secondPending;
    if (anyPending) {
        firstValue = GetValue(self->first);
        secondValue = GetValue(self->second);
        if (firstPending) {
            if (secondPending) {
                *out = fabs(firstValue) > fabs(secondValue) ? firstValue : secondValue;
            } else {
                *out = firstValue;
            }
        } else if (secondPending) {
            *out = secondValue;
        }
        return 1;
    }
    return 0;
}
