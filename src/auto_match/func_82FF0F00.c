typedef struct Group_82FF0F00 {
    char pad0[0x4];
    float pitch;  /* 0x04 */
    float volume; /* 0x08 */
    float pan;    /* 0x0c */
} Group_82FF0F00;

typedef struct Fade_82FF0F00 {
    float level;
    float target;
} Fade_82FF0F00;

typedef struct Voice_82FF0F00 {
    char pad0[0x74];
    float offsetLeft; /* 0x74 */
    char pad78[0x4];
    float offsetRight; /* 0x7c */
    char pad80[0x4];
    float pitch; /* 0x84 */
    float pan;   /* 0x88 */
    char pad8c[0x4e];
    unsigned char flags; /* 0xda */
    char paddb[0x1];
    Fade_82FF0F00 fade; /* 0xdc */
    char pade4[0x94];
    Group_82FF0F00 *group; /* 0x178 */
} Voice_82FF0F00;

typedef struct Change_82FF0F00 {
    unsigned int kind;
    char pad4[0x4];
    unsigned char linked; /* 0x08 */
    char pad9[0x7];
    float delta; /* 0x10 */
} Change_82FF0F00;

extern void fn_82FF0250(Voice_82FF0F00 *self);

void fn_82FF0F00(Voice_82FF0F00 *self, Change_82FF0F00 *change)
{
    switch (change->kind) {
    case 0:
        if (!(self->flags & 2) || !change->linked) {
            self->offsetLeft += change->delta;
            fn_82FF0250(self);
            if (change->linked && self->group != 0) {
                self->group->volume += change->delta;
            }
        }
        break;
    case 0x1f:
        if (!(self->flags & 2)) {
            break;
        }
    case 2:
        self->pitch += change->delta;
        break;
    case 1:
        self->offsetRight += change->delta;
        fn_82FF0250(self);
        break;
    case 3:
        self->pan += change->delta;
        break;
    case 8: {
        Fade_82FF0F00 *fade = &self->fade;
        float target = change->delta;
        float level = fade->target + target - fade->level;
        level = (level < 0.0f) ? 0.0f : level;
        if (level >= 100.0f) {
            level = 100.0f;
        }
        fade->level = level;
        fade->target = target;
        break;
    }
    case 0x1d:
        if (self->group != 0) {
            self->group->pitch += change->delta;
        }
        break;
    case 0x1e:
        if (self->group != 0) {
            self->group->pan += change->delta;
        }
        break;
    }
}
