typedef struct Deque_825AEE38 {
    int pad0;
    int **map;
    unsigned int mapsize;
} Deque_825AEE38;

typedef struct It_825AEE38 {
    Deque_825AEE38 *d;
    unsigned int off;
} It_825AEE38;

int *fn_825AEE38(It_825AEE38 *it)
{
    unsigned int blk = it->off / 4;
    unsigned int sub = it->off % 4;
    if (it->d->mapsize <= blk)
        blk -= it->d->mapsize;
    return &it->d->map[blk][sub];
}
