typedef struct Input_82784C88 {
    char pad00[0xc];
    float scale;
    int first;
    int second;
    float startA;
    float startB;
    float endA;
    float endB;
} Input_82784C88;

typedef struct Output_82784C88 {
    float startA;
    float startB;
    float averageStart;
    float totalA;
    float totalB;
    float averageTotal;
    float ratio;
    float fractionA;
    float fractionB;
    float scaledStartA;
    float scaledStartB;
    float scaledTotalA;
    float scaledTotalB;
    unsigned char hasStartA;
    unsigned char hasStartB;
    unsigned char hasEndA;
    unsigned char hasEndB;
    unsigned char hasChange;
    unsigned char bLarger;
} Output_82784C88;

void fn_82784C88(const Input_82784C88 *self, Output_82784C88 *out)
{
    float startA = self->startA;
    float startB;
    float totalA;
    float totalB;
    float fractionA;
    float fractionB;
    float averageTotal;
    float averageStart;
    unsigned char hasStartA;
    unsigned char hasStartB;
    unsigned char bLarger;

    out->startA = startA;
    out->startB = self->startB;
    if (startA < 0.0f) {
        out->startA = 0.0f;
    }
    if (out->startB < 0.0f) {
        out->startB = 0.0f;
    }
    startA = out->startA;
    totalA = startA + self->endA;
    startB = out->startB;
    out->totalA = totalA;
    out->totalB = self->endB + startB;
    fractionB = 1.0f;
    if (totalA == 0.0f) {
        fractionA = fractionB;
    } else {
        fractionA = startA / totalA;
    }
    totalB = out->totalB;
    out->fractionA = fractionA;
    if (totalB != 0.0f) {
        fractionB = startB / totalB;
    }
    out->fractionB = fractionB;
    averageTotal = (totalB + totalA) * 0.5f;
    averageStart = (startB + startA) * 0.5f;
    out->scaledStartA = startA * self->scale;
    out->scaledStartB = startB * self->scale;
    out->scaledTotalA = totalA * self->scale;
    out->scaledTotalB = totalB * self->scale;
    out->averageTotal = averageTotal;
    out->averageStart = averageStart;
    hasStartA = startA > 0.0f;
    out->hasStartA = hasStartA;
    hasStartB = startB > 0.0f;
    out->hasStartB = hasStartB;
    out->hasEndA = self->endA > 0.0f;
    out->hasEndB = self->endB > 0.0f;
    out->hasChange = hasStartA || hasStartB || self->first != self->second;
    bLarger = totalB > totalA;
    out->bLarger = bLarger;
    out->ratio = bLarger ? totalA / totalB : totalB / totalA;
}
