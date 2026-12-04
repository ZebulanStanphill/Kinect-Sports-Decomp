typedef struct Extra_823CBFC0 {
    unsigned char bytes[0x64];
} Extra_823CBFC0;

typedef struct Settings_823CBFC0 {
    unsigned int values[24];
    Extra_823CBFC0 extra;
} Settings_823CBFC0;

typedef struct Config_823CBFC0 {
    unsigned int id;
    unsigned int slot;
    unsigned int values[24];
    float rate;
    unsigned char active;
    float offset;
    unsigned char dirty;
    unsigned int pending;
    Extra_823CBFC0 extra;
    char padE0[0x10];
    unsigned int state;
} Config_823CBFC0;

Config_823CBFC0 *fn_823CBFC0(Config_823CBFC0 *self, const Settings_823CBFC0 *settings, unsigned int id,
                             unsigned int slot)
{
    self->id = id;
    self->slot = slot;
    self->state = 0;
    self->values[0] = settings->values[0];
    self->values[1] = settings->values[1];
    self->values[2] = settings->values[2];
    self->values[3] = settings->values[3];
    self->values[4] = settings->values[4];
    self->values[5] = settings->values[5];
    self->values[6] = settings->values[6];
    self->values[7] = settings->values[7];
    self->values[8] = settings->values[8];
    self->values[9] = settings->values[9];
    self->values[10] = settings->values[10];
    self->values[11] = settings->values[11];
    self->values[12] = settings->values[12];
    self->values[13] = settings->values[13];
    self->values[14] = settings->values[14];
    self->values[15] = settings->values[15];
    self->values[16] = settings->values[16];
    self->values[17] = settings->values[17];
    self->values[18] = settings->values[18];
    self->values[19] = settings->values[19];
    self->values[20] = settings->values[20];
    self->values[21] = settings->values[21];
    self->values[22] = settings->values[22];
    self->values[23] = settings->values[23];
    self->extra = settings->extra;
    self->dirty = 0;
    self->pending = 0;
    self->active = 1;
    {
        float rate = 50.0f;
        self->offset = 0.0f;
        self->rate = rate;
    }
    return self;
}
