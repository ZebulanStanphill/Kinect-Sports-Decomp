extern const char lbl_820148F4[];

typedef struct Buffer_827635E0 {
    unsigned int flags;
    unsigned int size;
    unsigned int capacity;
    void **data;
} Buffer_827635E0;

typedef struct Range_827635E0 {
    float rate;
    float step;
    Buffer_827635E0 inputs;
    Buffer_827635E0 outputs;
    int accumulator;
    int maximum;
    int minimum;
    float weight;
    float scale;
    float current;
    float target;
    unsigned char active;
} Range_827635E0;

typedef struct Config_827635E0 {
    float gain;
    float scale;
    int mode;
    int sourceCount;
    int targetCount;
    float duration;
    Buffer_827635E0 counters;
    unsigned char active;
} Config_827635E0;

typedef struct State_827635E0 {
    const void *table;
    int enabled;
    Config_827635E0 config;
    Range_827635E0 ranges[2];
} State_827635E0;

static __forceinline void InitBuffer(Buffer_827635E0 *buffer)
{
    buffer->flags = 0;
    buffer->size = 0;
    buffer->capacity = 0;
    buffer->data = 0;
}

static __forceinline void InitConfig(Config_827635E0 *config)
{
    config->sourceCount = 2;
    config->targetCount = 2;
    config->gain = 1.0f;
    config->scale = 1.0f;
    config->mode = 3;
    config->duration = 4.0f;
    InitBuffer(&config->counters);
    config->active = 0;
}

void fn_827635E0(State_827635E0 *self)
{
    self->table = lbl_820148F4;
    self->enabled = 1;
    InitConfig(&self->config);
    self->ranges[0].rate = 1.0f;
    self->ranges[0].step = 0.0625f;
    InitBuffer(&self->ranges[0].inputs);
    InitBuffer(&self->ranges[0].outputs);
    self->ranges[0].weight = 1.0f;
    self->ranges[0].scale = 1.0f;
    self->ranges[0].accumulator = 0;
    self->ranges[0].current = 0.0f;
    self->ranges[0].maximum = 0x7fffffff;
    self->ranges[0].target = 0.0f;
    self->ranges[0].minimum = -0x7fffffff;
    self->ranges[0].active = 0;
    self->ranges[1].rate = 1.0f;
    self->ranges[1].step = 0.0625f;
    InitBuffer(&self->ranges[1].inputs);
    InitBuffer(&self->ranges[1].outputs);
    self->ranges[1].weight = 1.0f;
    self->ranges[1].scale = 1.0f;
    self->ranges[1].accumulator = 0;
    self->ranges[1].current = 0.0f;
    self->ranges[1].maximum = 0x7fffffff;
    self->ranges[1].target = 0.0f;
    self->ranges[1].minimum = -0x7fffffff;
    self->ranges[1].active = 0;
}
