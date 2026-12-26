#include <stddef.h>
#include "xdk/vectorintrinsics.h"

typedef struct Model_8235FF40 {
    char pad000[0x1d0];
    int active; /* 0x1d0 */
} Model_8235FF40;

typedef struct Part_8235FF40 {
    void *mesh;
    char pad04[0x64];
} Part_8235FF40;

typedef struct Set_8235FF40 {
    char pad0000[0xcb4];
    void *extras[24]; /* 0x0cb4 */
    char pad0d14[0x9a0];
    Part_8235FF40 parts[13]; /* 0x16b4 */
    char pad1bfc[0x102c];
    Model_8235FF40 *models[24]; /* 0x2c28 */
    int extraCount;             /* 0x2c88 */
    int state;                  /* 0x2c8c */
    int timer;                  /* 0x2c90 */
    float fade;                 /* 0x2c94 */
    float fadeTarget;           /* 0x2c98 */
} Set_8235FF40;

extern const __vector4 lbl_821962C0;
extern const __vector4 lbl_82196750;

extern Model_8235FF40 *fn_8235FDE8(void *scene, void *source, int flags, __vector4 position, __vector4 scale);

void fn_8235FF40(Set_8235FF40 *self, void *scene)
{
    unsigned int i;
    void **extra;
    unsigned char *cursor;

    self->state = 0;
    self->fadeTarget = 0.0f;
    self->timer = 0;
    self->fade = 0.0f;
    self->extraCount = 0;
    for (i = 0; i < 24; i++) {
        self->models[i] = 0;
    }
    i = 0;
    cursor = (unsigned char *)self + offsetof(Set_8235FF40, parts);
    extra = self->extras;
    for (; i < 24; i++, cursor += sizeof(Part_8235FF40), extra++) {
        if (i < 13) {
            Part_8235FF40 *part = (Part_8235FF40 *)cursor;
            if (part->mesh != 0) {
                self->models[i] = fn_8235FDE8(scene, part, 0, lbl_821962C0, lbl_82196750);
                self->models[i]->active = 1;
            } else {
                self->models[i] = 0;
            }
        } else {
            if (*extra == 0) {
                return;
            }
            self->models[i] = fn_8235FDE8(scene, extra, 0, lbl_821962C0, lbl_82196750);
            self->models[i]->active = 1;
            self->extraCount++;
        }
    }
}
