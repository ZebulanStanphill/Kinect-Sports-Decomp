extern void fn_822635D8(int count, int team0, int team1, float duration, int kind, int mode);

typedef struct Stats_82376508 {
    char reserved[0x70];
    int matchCounter;
    int reserved74;
    float duration;
    int kind;
    int mode;
} Stats_82376508;

void fn_82376508(int self)
{
    int report;
    int match;
    int *team1;
    int *team0;
    int team0Offset;
    Stats_82376508 *stats;

    report = *(int *)(self + 0x600);
    if (*(int *)(report + 8) != 0) {
        match = *(int *)(report + 4);
        stats = (Stats_82376508 *)(match + 0x570);
        team1 = (int *)((int *)**(int **)(match + 8))[1];
        team0 = *(int **)**(int **)(match + 8);
        team0Offset = team0[4] * 4;
        fn_822635D8(stats->matchCounter, (int)*(float *)(*(int *)(team0Offset + *team0) + 0x20),
                    (int)*(float *)(*(int *)(team1[4] * 4 + *team1) + 0x20), stats->duration, stats->kind,
                    stats->mode);
        stats->matchCounter = stats->matchCounter + 1;
        *(int *)(report + 8) = 0;
    }
}
