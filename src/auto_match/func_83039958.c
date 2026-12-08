typedef struct Input_83039958 {
    float values[6];
    unsigned int field18;
    unsigned int field1C;
    unsigned int field20;
    unsigned int field24;
    float scale;
    float time;
    unsigned char dirty;
} Input_83039958;

typedef struct Output_83039958 {
    union {
        float floats[8];
        short shorts[16];
        unsigned char bytes[32];
    } values;

    unsigned int field20;
    unsigned int field24;
    unsigned int field28;
    unsigned int field2C;
    char padding[0x14];
    float time;
    float scale;
    unsigned char format;
    unsigned char count;
    unsigned char reserved;
    unsigned char dirty;
} Output_83039958;

void fn_83039958(Output_83039958 *self, const Input_83039958 *input)
{
    unsigned int i;
    unsigned char format = self->format;
    unsigned char dirty;
    float time;
    if (format == 4 || format == 5 || format == 6 || format == 7) {
        const float max = 255.0f;
        const float bias = 128.0f;
        const float factor = 127.0f;
        for (i = 0; i < self->count; ++i) {
            float value = input->values[i] * factor + bias;
            if (value > max) {
                value = max;
            }
            self->values.bytes[i] = (unsigned char)value;
        }
    } else if (format == 0 || format == 1 || format == 2 || format == 3) {
        const float min = -32768.0f;
        const float max = 32767.0f;
        for (i = 0; i < self->count; ++i) {
            float value = input->values[i] * max;
            if (!(value < max) || value > min) {
                value = value < max ? value : max;
            } else if (value <= min) {
                value = min;
            } else {
                value = max;
            }
            self->values.shorts[i] = (short)value;
        }
    } else if (format == 8 || format == 9 || format == 10 || format == 11) {
        for (i = 0; i < self->count; ++i) {
            self->values.floats[i] = input->values[i];
        }
    }
    self->field20 = input->field18;
    time = self->time;
    self->field24 = input->field1C;
    self->field28 = input->field20;
    self->field2C = input->field24;
    self->scale = input->scale;
    if (time != input->time) {
        dirty = 1;
    } else {
        dirty = input->dirty;
    }
    self->dirty = dirty;
}
