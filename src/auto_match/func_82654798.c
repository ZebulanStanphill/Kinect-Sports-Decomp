double fabs(double value);

/* Quantises 16 filter taps of up to 10 channels so that every tap's coefficients sum to 0x200. */
void fn_82654798(const float *coefficients, int *quantised, int count)
{
    float work[160];
    float column[10];
    int values[10];
    int shifts[10];
    int i;
    int tap;

    for (i = 0; i < count * 16; i++) {
        work[i] = coefficients[i];
    }
    for (i = 0; i < count; i++) {
        shifts[i] = -1;
    }
    shifts[count / 2] = 0;
    shifts[(count - 1) / 2] = 0;
    if (count != 2) {
        shifts[(count + 2) / 2] = 1;
        shifts[(count - 3) / 2] = 1;
    }
    for (i = 0; i < count; i++) {
        if (shifts[i] == -1) {
            shifts[i] = 2;
        }
    }
    for (tap = 0; tap < 16; tap++) {
        int remaining = 0x200;

        for (i = 0; i < count; i++) {
            column[i] = work[i * 16 + tap];
        }
        for (i = 0; i < count; i++) {
            float value = column[i];
            int shift = shifts[i];
            int rounded;

            if (value > 0.0f) {
                rounded = (int)((float)(1 << (shift + 7)) * value + 0.5);
            } else {
                rounded = (int)((float)(1 << (shift + 7)) * value - 0.5);
            }
            values[i] = rounded;
            remaining -= rounded << (2 - shift);
        }
        while (remaining > 0) {
            int best = 0;
            float bestError = 1000.0f;

            for (i = 0; i < count; i++) {
                float value = column[i];
                float error;

                if ((float)fabs(value) > 0.0f) {
                    float scaled = (float)(1 << (shifts[i] + 7)) * value;

                    error = (float)fabs(((float)values[i] - scaled) / scaled);
                } else {
                    error = 1000.0f;
                }
                if (values[i] < 0xff && remaining >= (4 >> shifts[i]) && error < bestError) {
                    bestError = error;
                    best = i;
                }
            }
            values[best]++;
            remaining -= 4 >> shifts[best];
        }
        while (remaining < 0) {
            int best = 0;
            float bestError = 1000.0f;

            for (i = 0; i < count; i++) {
                float value = column[i];
                float error;

                if ((float)fabs(value) > 0.0f) {
                    float scaled = (float)(1 << (shifts[i] + 7)) * value;

                    error = (float)fabs(((float)(values[i] - 1) - scaled) / scaled);
                } else {
                    error = 1000.0f;
                }
                if (remaining <= -(4 >> shifts[i]) &&
                    ((shifts[i] == 0 && values[i] > 0) || (shifts[i] > 0 && values[i] > -0x100)) &&
                    error < bestError) {
                    bestError = error;
                    best = i;
                }
            }
            values[best]--;
            remaining += 4 >> shifts[best];
        }
        for (i = 0; i < count; i++) {
            quantised[i * 16 + tap] = values[i] << (2 - shifts[i]);
        }
    }
}
