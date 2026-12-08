typedef struct Roll_82426D20 {
    unsigned int pins; /* 0x0 */
    int pad04;
    int completed; /* 0x8 */
} Roll_82426D20;

typedef struct Frame_82426D20 {
    int pad00;
    Roll_82426D20 *first;  /* 0x4 */
    Roll_82426D20 *second; /* 0x8 */
} Frame_82426D20;

typedef struct Game_82426D20 {
    int pad00;
    Frame_82426D20 **frames; /* 0x04 */
    char pad08[0x1c];
    Frame_82426D20 *lastFrame; /* 0x24 */
} Game_82426D20;

extern int fn_82415090(Frame_82426D20 *frame);

static __forceinline unsigned char IsStrike(Roll_82426D20 *roll)
{
    return roll != 0 && roll->pins == 10;
}

static __forceinline unsigned char IsStrikeFrame(Frame_82426D20 *frame)
{
    return frame->first != 0 && frame->first->pins == 10;
}

static __forceinline unsigned char IsSpare(Frame_82426D20 *frame)
{
    Frame_82426D20 *spare = frame;

    return spare->first != 0 && spare->second != 0 && spare->first->pins + spare->second->pins == 10;
}

static __forceinline unsigned char IsCompleted(Roll_82426D20 *roll)
{
    if (roll->completed != 0)
        return 1;
    return 0;
}

int fn_82426D20(Game_82426D20 *self)
{
    int total;
    unsigned int i;
    int score;
    Frame_82426D20 *last;
    Frame_82426D20 *eighth;
    Frame_82426D20 *ninth;

    total = 0;
    for (i = 0; i < 10; i++) {
        Frame_82426D20 **frames = self->frames;

        total += fn_82415090(frames[i]);
    }
    last = self->lastFrame;
    eighth = self->frames[7];
    ninth = self->frames[8];
    score = total;
    if (last->first == 0) {
        score = total + 30;
        if (IsStrikeFrame(ninth)) {
            score += 30;
            if (IsStrikeFrame(eighth))
                score += 30;
        } else if (IsSpare(ninth)) {
            score += 20;
        }
    } else if (last->second == 0) {
        if (IsStrike(last->first)) {
            score = total + 30;
            if (IsStrikeFrame(ninth))
                score += 30;
        } else {
            score = total + 20;
            if (IsStrikeFrame(ninth))
                score += 20;
        }
    } else if (!IsCompleted(last->second)) {
        if (IsStrike(last->first) && IsStrike(last->second))
            score = total + 30;
        else
            score = total + 20;
    }
    return score;
}
