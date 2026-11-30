typedef struct Channel_82FBA498 {
    unsigned int mode;     /* 0x00 */
    float frequency;       /* 0x04 */
    float gain;            /* 0x08 */
    float quality;         /* 0x0c */
    unsigned char enabled; /* 0x10 */
} Channel_82FBA498;

#pragma pack(push, 1)

typedef struct PackedFloat_82FBA498 {
    float value;
} PackedFloat_82FBA498;

typedef struct PackedWord_82FBA498 {
    unsigned int value;
} PackedWord_82FBA498;

#pragma pack(pop)

typedef struct State_82FBA498 {
    char pad[4];                 /* 0x00 */
    Channel_82FBA498 channel[3]; /* 0x04 */
    float gain;                  /* 0x40 */
    unsigned char enabled;       /* 0x44 */
    unsigned char pad45[3];      /* 0x45 */
    unsigned char dirty[3];      /* 0x48 */
} State_82FBA498;

int fn_82FBA498(State_82FBA498 *self, const void *data)
{
    const unsigned char *cursor = data;

    self->channel[0].mode = ((const PackedWord_82FBA498 *)cursor)->value;
    cursor += 4;
    self->channel[0].frequency = ((const PackedFloat_82FBA498 *)cursor)->value;
    cursor += 4;
    self->channel[0].gain = ((const PackedFloat_82FBA498 *)cursor)->value;
    cursor += 4;
    self->channel[0].quality = ((const PackedFloat_82FBA498 *)cursor)->value;
    cursor += 4;
    self->channel[0].enabled = *cursor;
    cursor += 1;
    self->channel[1].mode = ((const PackedWord_82FBA498 *)cursor)->value;
    cursor += 4;
    self->channel[1].frequency = ((const PackedFloat_82FBA498 *)cursor)->value;
    cursor += 4;
    self->channel[1].gain = ((const PackedFloat_82FBA498 *)cursor)->value;
    cursor += 4;
    self->channel[1].quality = ((const PackedFloat_82FBA498 *)cursor)->value;
    cursor += 4;
    self->channel[1].enabled = *cursor;
    cursor += 1;
    self->channel[2].mode = ((const PackedWord_82FBA498 *)cursor)->value;
    cursor += 4;
    self->channel[2].frequency = ((const PackedFloat_82FBA498 *)cursor)->value;
    cursor += 4;
    self->channel[2].gain = ((const PackedFloat_82FBA498 *)cursor)->value;
    cursor += 4;
    self->channel[2].quality = ((const PackedFloat_82FBA498 *)cursor)->value;
    cursor += 4;
    self->channel[2].enabled = *cursor;
    cursor += 1;
    self->gain = ((const PackedFloat_82FBA498 *)cursor)->value;
    cursor += 4;
    self->enabled = *cursor;
    self->dirty[0] = 1;
    self->dirty[1] = 1;
    self->dirty[2] = 1;
    return 1;
}
