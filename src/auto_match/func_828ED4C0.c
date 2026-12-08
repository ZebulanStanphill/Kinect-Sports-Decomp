typedef struct Obj_828ED4C0 {
    void *vt;               /* 0x000 */
    int f04;
    int f08;                /* 0x008 */
    unsigned char f0c;      /* 0x00c */
    int count;              /* 0x010 */
    int items[7];           /* 0x014 */
    char pad30[0x330 - 0x30];
    int f330;               /* 0x330 */
    char pad334[0x434 - 0x334];
    int f434;               /* 0x434 */
    unsigned char f438;     /* 0x438 */
    char pad439[8];
    unsigned char f441;     /* 0x441 */
} Obj_828ED4C0;

extern char lbl_82027588[];

void fn_828ED4C0(Obj_828ED4C0 *self)
{
    self->f0c = 0;
    self->vt = lbl_82027588;
    self->f08 = 0;
    self->f434 = 0;
    self->f330 = 0;
    self->count = 0;
    self->f441 = 0;
    self->f438 = 0;
    { int *p = &self->count; int n; for (n = 7; n != 0; n--) { p++; *p = 0; } }
}
