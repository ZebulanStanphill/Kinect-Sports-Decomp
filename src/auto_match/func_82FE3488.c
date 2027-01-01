extern double fn_82F655D8(double base, double exponent);

typedef union Value_82FE3488 {
    float scalar;
    int integer;
    unsigned char flag;
} Value_82FE3488;

typedef struct Parameters_82FE3488 {
    int header;
    float bands[20];
    int mode;
    float levels[5];
    int type;
    float gains[2];
    int options[6];
    unsigned char active, enabled;
    float tail[11];
} Parameters_82FE3488;

int fn_82FE3488(Parameters_82FE3488 *self, short id, const Value_82FE3488 *value)
{
    if (!value)
        return 31;
    switch (id) {
    case 10:
        self->bands[0] = value->scalar;
        break;
    case 11:
        self->bands[1] = value->scalar;
        break;
    case 15:
        self->bands[2] = value->scalar;
        break;
    case 16:
        self->bands[3] = value->scalar;
        break;
    case 23:
        self->bands[4] = value->scalar;
        break;
    case 24:
        self->bands[5] = value->scalar;
        break;
    case 25:
        self->bands[6] = value->scalar;
        break;
    case 28:
        self->bands[7] = value->scalar;
        break;
    case 29:
        self->bands[8] = value->scalar;
        break;
    case 30:
        self->bands[9] = value->scalar;
        break;
    case 33:
        self->bands[10] = value->scalar;
        break;
    case 34:
        self->bands[11] = value->scalar;
        break;
    case 35:
        self->bands[12] = value->scalar;
        break;
    case 50:
        self->bands[13] = (float)fn_82F655D8(10.0, value->scalar * 0.05f);
        break;
    case 51:
        self->bands[14] = (float)fn_82F655D8(10.0, value->scalar * 0.05f);
        break;
    case 52:
        self->bands[15] = (float)fn_82F655D8(10.0, value->scalar * 0.05f);
        break;
    case 53:
        self->bands[16] = (float)fn_82F655D8(10.0, value->scalar * 0.05f);
        break;
    case 60:
        self->bands[17] = (float)fn_82F655D8(10.0, value->scalar * 0.05f);
        break;
    case 61:
        self->bands[18] = (float)fn_82F655D8(10.0, value->scalar * 0.05f);
        break;
    case 62:
        self->bands[19] = (float)fn_82F655D8(10.0, (value->scalar - 3.0f) * 0.05f);
        break;
    case 4:
        self->enabled = value->flag != 0;
        break;
    case 0:
        self->mode = value->integer;
        break;
    case 1:
        self->levels[0] = value->scalar;
        break;
    case 2:
        self->levels[1] = value->scalar;
        break;
    case 3:
        self->levels[2] = value->scalar;
        break;
    case 12:
        self->levels[3] = value->scalar;
        break;
    case 13:
        self->levels[4] = value->scalar;
        break;
    case 14:
        self->type = value->integer;
        break;
    case 40:
        self->gains[0] = (float)fn_82F655D8(10.0, value->scalar * 0.05f);
        break;
    case 41:
        self->gains[1] = (float)fn_82F655D8(10.0, value->scalar * 0.05f);
        break;
    case 21:
        self->options[0] = value->integer;
        break;
    case 22:
        self->options[1] = value->integer;
        break;
    case 26:
        self->options[2] = value->integer;
        break;
    case 27:
        self->options[3] = value->integer;
        break;
    case 31:
        self->options[4] = value->integer;
        break;
    case 32:
        self->options[5] = value->integer;
        break;
    case 20:
        self->active = value->flag != 0;
        break;
    case 100:
        self->tail[0] = value->scalar;
        break;
    case 101:
        self->tail[1] = value->scalar;
        break;
    case 102:
        self->tail[2] = value->scalar;
        break;
    case 103:
        self->tail[3] = value->scalar;
        break;
    case 104:
        self->tail[4] = value->scalar;
        break;
    case 105:
        self->tail[5] = value->scalar;
        break;
    case 106:
        self->tail[6] = value->scalar;
        break;
    case 107:
        self->tail[7] = value->scalar;
        break;
    case 108:
        self->tail[8] = value->scalar;
        break;
    case 109:
        self->tail[9] = value->scalar;
        break;
    case 110:
        self->tail[10] = value->scalar;
        break;
    }
    return 1;
}
