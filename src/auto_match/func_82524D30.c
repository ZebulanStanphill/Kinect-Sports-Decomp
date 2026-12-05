extern float lbl_821CA45C[];
extern unsigned int **lbl_832767EC;
extern int lbl_8327F254;
extern void fn_827EFC90(void *, int, int, void *);

typedef struct Position_82524D30 {
    float x;
    float y;
    float z;
    float w;
} Position_82524D30;

int fn_82524D30(void *self, int target)
{
    unsigned int *count = *lbl_832767EC;
    int argumentIndex = 0;
    if (*count > 0) {
        float empty = lbl_821CA45C[1];
        int index = 0;
        do {
            Position_82524D30 *position =
                (Position_82524D30 *)((char *)self + (index + 0x195) * sizeof(Position_82524D30));
            if ((position->x != empty ||
                 *(float *)((char *)self + index * sizeof(Position_82524D30) + 0x1954) != empty ||
                 *(float *)((char *)self + index * sizeof(Position_82524D30) + 0x1958) != empty) &&
                (*(int *)((char *)self + 0x319b8) == 0 ||
                 (index != 0 && index != 0x1c && index != 0x1d && index != 8 &&
                  index != 0x24 && index != 1 && index != 2))) {
                void *handle = *(void **)((char *)self + (target + 0x2db) * sizeof(void *));
                fn_827EFC90(handle, argumentIndex, lbl_8327F254, position);
            }
            argumentIndex = (index + 1) & 0xffff;
            index = argumentIndex;
        } while (argumentIndex < *count);
    }
    return 0;
}
