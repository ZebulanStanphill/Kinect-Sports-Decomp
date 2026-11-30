typedef union Control_82B7E210 {
    unsigned int word;

    struct {
        unsigned int pad29 : 3;
        unsigned int color1 : 5;
        unsigned int alpha1Shift : 3;
        unsigned int alpha1 : 5;
        unsigned int pad13 : 3;
        unsigned int color0 : 5;
        unsigned int alpha0Shift : 3;
        unsigned int alpha0 : 5;
    } fields;

    struct {
        unsigned int pad29 : 3;
        unsigned int high : 13;
        unsigned int pad13 : 3;
        unsigned int low : 13;
    } halves;
} Control_82B7E210;

typedef struct Output_82B7E210 {
    int pad00;
    Control_82B7E210 control; /* 0x04 */
    char pad08[0x1c];
    unsigned int copies[3]; /* 0x24 */
} Output_82B7E210;

typedef struct Compiler_82B7E210 {
    char pad00[0xc];
    void *settings; /* 0x0c */
    char pad10[0x10];
    char *output; /* 0x20 */
} Compiler_82B7E210;

extern unsigned int fn_82AB6EC0(void *shader, unsigned int state);
extern unsigned int fn_82AB71F0(void *shader, unsigned int state, unsigned int index);
extern unsigned int fn_82B69A00(void *settings, int setting);

void fn_82B7E210(Compiler_82B7E210 *self, void *shader, const unsigned short **inputs)
{
    unsigned int enabled = fn_82AB6EC0(shader, 2);
    Output_82B7E210 *output = (Output_82B7E210 *)(self->output + 8);

    if (enabled) {
        unsigned int valid = 1;

        if (fn_82B69A00(self->settings, 0xb)) {
            unsigned int i = 0;

            do {
                if (i >= 4) {
                    break;
                }
                if (fn_82AB71F0(shader, 0x21, i)) {
                    unsigned int format = *inputs[i] & 0xf;

                    if (format >= 0x18 && (format <= 0x1a || (format > 0x23 && format <= 0x26))) {
                        valid = 0;
                    }
                }
                i++;
            } while (valid != 0);
        }
        if (valid == 1) {
            output->control.fields.alpha0 = fn_82AB71F0(shader, 0, 0);
            output->control.fields.color0 = fn_82AB71F0(shader, 2, 0);
            output->control.fields.alpha0Shift = fn_82AB71F0(shader, 1, 0);
            output->control.fields.alpha1 = fn_82AB71F0(shader, 3, 0);
            output->control.fields.color1 = fn_82AB71F0(shader, 5, 0);
            output->control.fields.alpha1Shift = fn_82AB71F0(shader, 4, 0);
            output->copies[0] = output->control.word;
            output->copies[1] = output->control.word;
            output->copies[2] = output->control.word;
            return;
        }
    }
    output->control.halves.low = 1;
    output->control.halves.high = 1;
}
