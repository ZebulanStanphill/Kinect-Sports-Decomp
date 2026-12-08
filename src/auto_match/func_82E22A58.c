typedef struct Random_82E22A58 {
    unsigned int initialSeed;
    unsigned int seed; /* 0x04 */
} Random_82E22A58;

unsigned char fn_82E22A58(Random_82E22A58 *self)
{
    unsigned int seed = self->seed;
    int next = 16807 * (seed % 127773) - 2836 * (seed / 127773);
    if (next <= 0) {
        next += 2147483647;
    }
    self->seed = next;
    seed = self->seed;
    return (unsigned char)((seed >> 24) ^ (seed >> 16) ^ (seed >> 8) ^ seed);
}
