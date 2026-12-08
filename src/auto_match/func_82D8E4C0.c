typedef struct Settings_82D8E4C0 {
    char pad[0x78];
    float lower;
    float upper;
    int count;
} Settings_82D8E4C0;

extern const float lbl_82186E18;

void fn_82D8E4C0(Settings_82D8E4C0 *self, unsigned int preset)
{
    int count;
    switch (preset) {
    case 1:
        self->count = 2;
        self->lower = 0.3f;
        self->upper = 0.9f;
        return;
    case 2:
        self->count = 2;
        self->lower = 0.6f;
        self->upper = 1.0f;
        return;
    case 3:
        count = 2;
        break;
    case 4:
        self->count = 4;
        self->lower = 0.3f;
        self->upper = 0.9f;
        return;
    case 5:
        self->count = 4;
        self->lower = 0.6f;
        self->upper = 1.0f;
        return;
    case 6:
        count = 4;
        break;
    case 7:
        self->count = 8;
        self->lower = 0.3f;
        self->upper = 0.9f;
        return;
    case 8:
        self->count = 8;
        self->lower = 0.6f;
        self->upper = 1.0f;
        return;
    case 9:
        count = 8;
        break;
    default:
        return;
    }
    self->count = count;
    self->lower = 0.9f;
    self->upper = 1.1f;
}
