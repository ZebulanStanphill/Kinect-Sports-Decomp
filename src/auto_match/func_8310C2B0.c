typedef struct Tuning_8310C2B0 {
    int mode;        /* 0x0 */
    float range;     /* 0x4 */
    int flags;       /* 0x8 */
    float scale;     /* 0xc */
    float offsetX;   /* 0x10 */
    float offsetY;   /* 0x14 */
    float damping;   /* 0x18 */
    float offsetZ;   /* 0x1c */
    float speed;     /* 0x20 */
    float duration;  /* 0x24 */
} Tuning_8310C2B0;

typedef struct Config_8310C2B0 {
    char pad0[0x8];
    Tuning_8310C2B0 tuning; /* 0x8 */
    char pad30[0x80];
} Config_8310C2B0;

extern Config_8310C2B0 lbl_831D1334;

void fn_8310C2B0(void)
{
    Tuning_8310C2B0 *tuning = &lbl_831D1334.tuning;

    tuning->mode = 0;
    tuning->range = 10.0f;
    tuning->flags = 0;
    tuning->scale = 1.0f;
    tuning->offsetX = 0.0f;
    tuning->offsetY = 0.0f;
    tuning->damping = 0.7f;
    tuning->offsetZ = 0.0f;
    tuning->speed = 2.0f;
    tuning->duration = 3.0f;
}
