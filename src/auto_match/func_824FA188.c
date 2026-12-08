typedef struct Tuning_824FA188 {
    char pad0[0x10];
    float speed; /* 0x10 */
    float pad14;
    float rotation; /* 0x18 */
} Tuning_824FA188;

typedef struct Limit_824FA188 {
    float x; /* 0x00 */
    float y; /* 0x04 */
    char pad8[8];
} Limit_824FA188;

typedef struct State_824FA188 {
    char pad0[0x70];
    int mode; /* 0x70 */
    char pad74[0x1a4];
    float x;     /* 0x218 */
    float y;     /* 0x21c */
    float speed; /* 0x220 */
    char pad224[0x94];
    Limit_824FA188 limits[2]; /* 0x2b8 */
    int selected;             /* 0x2d8 */
    float rotation;           /* 0x2dc */
} State_824FA188;

extern const int lbl_831C3100[9];
extern const float lbl_831C3124[13];
extern const Tuning_824FA188 lbl_831D42F8;
extern const Tuning_824FA188 lbl_831D4378;
extern float lbl_831E4E38;

void fn_824FA188(State_824FA188 *self, int mode)
{
    float speed;
    float rotation;
    const Tuning_824FA188 *tuning;
    int setting = lbl_831C3100[8];

    if (setting == 4 || setting == 5) {
        tuning = &lbl_831D42F8;
        goto useTuning;
    } else if (setting != 6) {
        speed = lbl_831C3124[7];
        rotation = lbl_831C3124[9];
    } else {
        tuning = &lbl_831D4378;
    useTuning:
        speed = tuning->speed;
        rotation = tuning->rotation;
    }

    switch (mode) {
    case 3:
        self->selected = -1;
        if (self->speed > 0.0f) {
            int i;
            self->speed = speed;
            for (i = 0; i < 2; ++i) {
                if (self->selected != -1) {
                    break;
                }
                if (!(self->limits[i].x < self->x)) {
                    self->selected = i;
                }
            }
            if (self->selected == -1) {
                self->selected = 0;
            }
        } else {
            int i;
            self->speed = -speed;
            for (i = 1; i >= 0; --i) {
                if (self->selected != -1) {
                    break;
                }
                if (!(self->limits[i].x > self->x)) {
                    self->selected = i;
                }
            }
            if (self->selected == -1) {
                self->selected = 1;
            }
        }
        if (self->y > self->limits[self->selected].y) {
            self->rotation = -rotation;
        } else {
            self->rotation = rotation;
        }
        break;
    case 2:
        self->selected = -1;
        break;
    case 0:
        self->selected = -1;
        mode = 1;
        self->x = lbl_831E4E38;
        break;
    }
    self->mode = mode;
}
