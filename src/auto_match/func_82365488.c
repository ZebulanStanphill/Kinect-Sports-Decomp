typedef struct Link_82365488 {
    char pad000[0x24];
    int active; /* 0x024 */
    char pad028[0x140];
    void *controller; /* 0x168 */
    int enabled;      /* 0x16c */
    char pad170[0x624];
    float blend; /* 0x794 */
    char pad798[0x8];
    int blending; /* 0x7a0 */
    int holding;  /* 0x7a4 */
} Link_82365488;

extern unsigned char fn_8288B760(void *controller);

float fn_82365488(Link_82365488 *self)
{
    int enabled;

    if (self->active != 0) {
        if (self->controller != 0) {
            enabled = fn_8288B760(self->controller);
        } else {
            enabled = self->enabled;
        }
        if (enabled != 0) {
            if (self->blending != 0) {
                return 1.0f - self->blend * 0.7f;
            }
            if (self->holding != 0) {
                return 0.65f;
            }
        }
    }
    return 0.0f;
}
