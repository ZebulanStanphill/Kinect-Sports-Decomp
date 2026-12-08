typedef struct Grip_824CFEA0 {
    char pad00[0x20];
    float threshold; /* 0x20 */
    float left;      /* 0x24 */
    float right;     /* 0x28 */
} Grip_824CFEA0;

typedef struct Hand_824CFEA0 {
    char pad00[0x3c];
    Grip_824CFEA0 *grip; /* 0x3c */
} Hand_824CFEA0;

typedef struct Mode_824CFEA0 {
    char pad00[0x74];
    int twoHanded; /* 0x74 */
} Mode_824CFEA0;

typedef struct Player_824CFEA0 {
    char pad0000[0xfc];
    Hand_824CFEA0 *hand; /* 0x0fc */
    char pad0100[0x39c - 0x100];
    float leftDelay; /* 0x39c */
    int pad03a0;
    int leftLatched; /* 0x3a4 */
    char pad03a8[0x1fac - 0x3a8];
    float rightDelay; /* 0x1fac */
    int pad1fb0;
    int rightLatched; /* 0x1fb4 */
    char pad1fb8[0x3a08 - 0x1fb8];
    Mode_824CFEA0 *mode; /* 0x3a08 */
} Player_824CFEA0;

extern int fn_824A74A0(Hand_824CFEA0 *hand);
extern int fn_824A7540(Hand_824CFEA0 *hand);
extern int fn_824A7310(Hand_824CFEA0 *hand);
extern int fn_824A73D8(Hand_824CFEA0 *hand);
extern int fn_824CCFC8(Player_824CFEA0 *player);

void fn_824CFEA0(Player_824CFEA0 *self, int *leftOut, int *rightOut, float *leftRatio, float *rightRatio)
{
    if (self->hand != 0) {
        int leftPressed;
        int rightPressed;
        int left;
        int right;
        float ratio;

        if (!(self->leftDelay > 0.0f))
            leftPressed = fn_824A74A0(self->hand);
        else
            leftPressed = 0;
        if (!(self->rightDelay > 0.0f))
            rightPressed = fn_824A7540(self->hand);
        else
            rightPressed = 0;
        if (self->leftLatched != 0) {
            self->leftLatched = leftPressed;
            leftPressed = 0;
            if (self->leftLatched == 0)
                self->hand->grip->left = 0.0f;
        }
        if (self->rightLatched != 0) {
            self->rightLatched = rightPressed;
            rightPressed = 0;
            if (self->rightLatched == 0)
                self->hand->grip->right = 0.0f;
        }
        left = 0;
        right = 0;
        if (self->mode != 0 && self->mode->twoHanded != 0) {
            Hand_824CFEA0 *hand;
            int leftGrip;
            int rightGrip;

            hand = self->hand;
            leftGrip = fn_824A7310(hand) != 0 && hand->grip->left > hand->grip->threshold;
            hand = self->hand;
            rightGrip = fn_824A73D8(hand) != 0 && hand->grip->right > hand->grip->threshold;
            left = !(self->leftDelay > 0.0f) && self->leftLatched == 0 && fn_824CCFC8(self) != 0;
            right = !(self->rightDelay > 0.0f) && self->rightLatched == 0 && fn_824CCFC8(self) != 0;
            if (!left)
                self->hand->grip->left = 0.0f;
            if (!right)
                self->hand->grip->right = 0.0f;
            *leftOut = left && leftGrip;
            *rightOut = right && rightGrip;
        } else {
            *leftOut = leftPressed;
            *rightOut = rightPressed;
            self->hand->grip->left = 0.0f;
            self->hand->grip->right = 0.0f;
        }
        if (left && self->hand->grip->threshold > 0.0f)
            ratio = self->hand->grip->left / self->hand->grip->threshold;
        else
            ratio = 0.0f;
        *leftRatio = -ratio >= 0.0f ? 0.0f : ratio;
        if (right && self->hand->grip->threshold > 0.0f)
            ratio = self->hand->grip->right / self->hand->grip->threshold;
        else
            ratio = 0.0f;
        *rightRatio = -ratio >= 0.0f ? 0.0f : ratio;
    } else {
        *leftRatio = 0.0f;
        *leftOut = 0;
        *rightOut = 0;
        *rightRatio = 0.0f;
    }
}
