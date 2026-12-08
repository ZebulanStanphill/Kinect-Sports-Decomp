typedef struct Track_83015B10 {
    void *keys;
    unsigned int count;
    int target;
} Track_83015B10;

typedef struct Tracks_830158B8 {
    unsigned char prefix[0x95];
    unsigned char enabled[4];
} Tracks_830158B8;

extern float fn_83015B10(Track_83015B10 *track, float time);

float fn_830158B8(Tracks_830158B8 *self, int channel, int side, float time)
{
    int index = channel * 2 + side;

    if (self->enabled[index]) {
        return fn_83015B10(&((Track_83015B10 *)self)[index + 13], time);
    }
    return 0.0f;
}
