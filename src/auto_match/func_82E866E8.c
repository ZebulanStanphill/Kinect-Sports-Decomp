typedef struct Stream_82E866E8 {
    char pad0[0x2D8];
    unsigned int frameCount; /* 0x2D8 */
    char pad2DC[0xA1C - 0x2DC];
    int level; /* 0xA1C */
    char padA20[0x7648 - 0xA20];
    double rate;         /* 0x7648 */
    unsigned int countA; /* 0x7650 */
    unsigned int countB; /* 0x7654 */
    unsigned int countC; /* 0x7658 */
} Stream_82E866E8;

void fn_82E866E8(Stream_82E866E8 *self)
{
    unsigned int countC = self->countC;
    double total = (double)(self->countA + self->countB + countC);
    int level = self->level;
    unsigned int expected = (unsigned int)((double)(self->frameCount * 4) * self->rate);

    if (total > (double)expected * 0.1 && (double)countC > total * 0.1) {
        level++;
    } else if ((double)countC <= total * 0.02 && (double)self->countB <= total * 0.1) {
        level--;
    }
    if (level > 1) {
        self->level = 1;
    } else {
        self->level = level < 0 ? 0 : level;
    }
}
