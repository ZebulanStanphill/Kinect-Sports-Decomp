typedef struct Board_82422D88 {
    char pad00[0x28];
    int filled[10]; /* 0x28 */
} Board_82422D88;

/* Six neighbour indices per cell, -1 where there is none. */
extern const int lbl_82191C98[10][6];

extern void fn_82422E78(void *self, int cell, int *reached, Board_82422D88 *board);

/* Returns 1 when every filled cell is connected to start. */
int fn_82422D88(void *self, int start, Board_82422D88 *board)
{
    int reached[10];
    int i;
    int next;

    for (i = 0; i < 10; i++) {
        reached[i] = board->filled[i] == 0;
    }
    reached[start] = 1;
    for (i = 0; i < 6; i++) {
        next = lbl_82191C98[start][i];
        if (next >= 0 && reached[next] == 0 && board->filled[next] != 0) {
            reached[next] = 1;
            fn_82422E78(self, next, reached, board);
        }
    }
    for (i = 0; i < 10; i++) {
        if (reached[i] == 0) {
            return 0;
        }
    }
    return 1;
}
