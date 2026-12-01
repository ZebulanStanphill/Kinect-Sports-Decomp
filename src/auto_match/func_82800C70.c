typedef struct Playback_82800C70 {
    float position;
    float previousPosition;
    float reserved;
    float speed;
    unsigned int mode;
    unsigned short pad14;
    short cycles;
} Playback_82800C70;

void fn_82800C70(Playback_82800C70 *playback, float position)
{
    unsigned int mode = playback->mode;
    short cycles;
    float wrapped;

    playback->previousPosition = playback->position;
    playback->position = position;
    playback->cycles = 0;
    switch (mode) {
    case 0:
        if (position >= 1.0f) {
            cycles = (short)position;
            playback->cycles = cycles;
            wrapped = position - (float)cycles;
        } else {
            if (position >= 0.0f)
                return;
            cycles = (short)((short)position - 1);
            playback->cycles = cycles;
            wrapped = position - (float)cycles;
        }
        break;
    case 1:
        if (position > 1.0f) {
            playback->cycles = (short)position;
            playback->position = 1.0f;
            return;
        }
        if (position < 0.0f) {
            playback->cycles = (short)position - 1;
            playback->position = 0.0f;
        }
        return;
    case 2:
        if (position > 0.0f && position < 1.0f)
            return;
        playback->cycles = (short)position;
        if (position <= 0.0f)
            playback->cycles -= 1;
        cycles = playback->cycles;
        wrapped = position - (float)cycles;
        playback->position = wrapped;
        if (cycles % 2 == 0)
            return;
        wrapped = 1.0f - wrapped;
        playback->speed = -playback->speed;
        break;
    default:
        return;
    }
    playback->position = wrapped;
}
