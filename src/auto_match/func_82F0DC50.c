typedef struct Params_82F0DC50 {
    int values[7];
} Params_82F0DC50;

typedef struct Encoder_82F0DC50 {
    char pad0000[0x6de8];
    int interlaced; /* 0x6de8 */
    char pad6dec[0x40];
    Params_82F0DC50 params; /* 0x6e2c */
} Encoder_82F0DC50;

extern Params_82F0DC50 lbl_831B89B8[12];
extern Params_82F0DC50 lbl_831B8B08[4];

void fn_82F0DC50(Encoder_82F0DC50 *encoder, int level)
{
    if (level > 3) {
        level = 3;
    }
    if (encoder->interlaced == 0) {
        encoder->params.values[0] = lbl_831B89B8[8 + level].values[0];
        encoder->params.values[1] = lbl_831B89B8[8 + level].values[1];
        encoder->params.values[2] = lbl_831B89B8[8 + level].values[2];
        encoder->params.values[3] = lbl_831B89B8[8 + level].values[3];
        encoder->params.values[4] = lbl_831B89B8[8 + level].values[4];
        encoder->params.values[5] = lbl_831B89B8[8 + level].values[5];
        encoder->params.values[6] = lbl_831B89B8[8 + level].values[6];
    } else {
        encoder->params.values[0] = lbl_831B8B08[level].values[0];
        encoder->params.values[1] = lbl_831B8B08[level].values[1];
        encoder->params.values[2] = lbl_831B8B08[level].values[2];
        encoder->params.values[3] = lbl_831B8B08[level].values[3];
        encoder->params.values[4] = lbl_831B8B08[level].values[4];
        encoder->params.values[5] = lbl_831B8B08[level].values[5];
        encoder->params.values[6] = lbl_831B8B08[level].values[6];
    }
}
