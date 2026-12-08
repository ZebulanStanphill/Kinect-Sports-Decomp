typedef struct Player_823DAA58 {
    int pad0;
    int pad4;
    unsigned int best8;
    int score;
    int total10;
    int total14;
    int pad18;
    int total1C;
    int total20;
    int total24;
    unsigned int flag28;
    int total2C;
    int pad30;
    int pad34;
    int total38;
    int pad3C;
    int total40;
    int pad44;
    int total48;
    unsigned int best4C;
    char pad50[0x10];
    float ratio;
    int pad64;
    unsigned int marks[7];
} Player_823DAA58;

typedef struct Stats_823DAA58 {
    char pad0[0x100];
    unsigned int *counters;
} Stats_823DAA58;

void fn_823DAA58(Player_823DAA58 *players, Stats_823DAA58 *stats, int index, int mode, float time, int flag)
{
    Player_823DAA58 *player;
    int opponentScore;
    int score;
    int lead;
    unsigned int percent;
    unsigned int count;
    int i;
    int base;

    switch (mode) {
    case 1:
        base = 0x1cb;
        break;
    case 2:
        base = 0x1ea;
        break;
    case 3:
        base = 0x209;
        break;
    default:
        base = 0x1ac;
        break;
    }

    opponentScore = players[index == 0].score;
    player = &players[index];
    score = player->score;
    stats->counters[base + 6]++;
    stats->counters[base + 0x1b] += (int)time;
    lead = score - opponentScore;
    if (lead > 0) {
        if (stats->counters[base] < (unsigned int)lead)
            stats->counters[base] = lead;
    } else {
        if (stats->counters[base + 0x1e] < (unsigned int)-lead)
            stats->counters[base + 0x1e] = -lead;
    }
    if (stats->counters[base + 3] < opponentScore)
        stats->counters[base + 3] = opponentScore;
    if (stats->counters[base + 4] < score)
        stats->counters[base + 4] = score;
    if (opponentScore == 0)
        stats->counters[base + 7]++;
    stats->counters[base + 0xa] += score;
    stats->counters[base + 0xb] += player->total10;
    stats->counters[base + 0xc] += player->total14;
    stats->counters[base + 0xd] += player->total20;
    stats->counters[base + 0xe] += player->total1C;
    percent = (unsigned int)(player->ratio * 100.0f);
    if (percent > stats->counters[base + 1] && stats->counters[base + 1] != percent)
        stats->counters[base + 1] = percent;
    stats->counters[base + 0xf] += player->total24;

    count = 0;
    for (i = 0; i < 7; i++) {
        if (players[index].marks[i] >= 3)
            count++;
    }
    if (count != 0)
        stats->counters[base + 0x11] += count;

    if (flag == 0) {
        if (lead > 0) {
            stats->counters[base + 0x17]++;
            if (player->flag28 != 0)
                stats->counters[base + 0x1d]++;
        } else if (lead < 0) {
            stats->counters[base + 0x16]++;
        } else {
            stats->counters[base + 0x15]++;
        }
    } else {
        if (lead > 0) {
            stats->counters[base + 0x14]++;
            if (player->flag28 != 0)
                stats->counters[base + 0x1d]++;
        } else if (lead < 0) {
            stats->counters[base + 0x13]++;
        } else {
            stats->counters[base + 0x12]++;
        }
    }

    stats->counters[base + 0x19] += player->total2C;
    stats->counters[base + 0x18] += player->total38;
    stats->counters[base + 8] += player->total40;
    stats->counters[base + 0x1a] += player->total48;
    if (player->best4C > stats->counters[base + 2] && stats->counters[base + 2] != player->best4C)
        stats->counters[base + 2] = player->best4C;
    stats->counters[base + 9] += player->best4C;
    if (player->best8 > stats->counters[base + 5] && stats->counters[base + 5] != player->best8)
        stats->counters[base + 5] = player->best8;
    stats->counters[base + 0x1c] += player->best8;
}
