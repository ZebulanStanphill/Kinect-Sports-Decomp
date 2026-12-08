extern int lbl_8326B370[];
extern int fn_82560690(int flags);

static __forceinline void SetViewport(float *left, float *right, float *top, float *bottom, float l, float r,
                                      float t, float b)
{
    *left = l;
    *right = r;
    *top = t;
    *bottom = b;
}

/* The split-screen rectangle of a player in normalised device coordinates, from the player count. */
int fn_82546A70(unsigned int player, float *left, float *right, float *top, float *bottom)
{
    int count = fn_82560690(0);

    if (count > 1) {
        switch (player) {
        case 0:
            switch (count) {
            case 2:
                if (lbl_8326B370[0x42] != 0) {
                    SetViewport(left, right, top, bottom, -1.0f, 1.0f, 1.0f, 0.022222223f);
                } else {
                    SetViewport(left, right, top, bottom, -1.0f, 0.0f, 1.0f, -1.0f);
                }
                return 1;
            case 3:
                SetViewport(left, right, top, bottom, -1.0f, 1.0f, 1.0f, 0.0f);
                return 1;
            case 4:
                SetViewport(left, right, top, bottom, -1.0f, 0.0f, 1.0f, 0.0f);
                return 1;
            }
            return 0;
        case 1:
            switch (count) {
            case 2:
                if (lbl_8326B370[0x42] != 0) {
                    SetViewport(left, right, top, bottom, -1.0f, 1.0f, 0.022222223f, -1.0f);
                } else {
                    SetViewport(left, right, top, bottom, 0.0f, 1.0f, 1.0f, -1.0f);
                }
                return 1;
            case 3:
                SetViewport(left, right, top, bottom, -1.0f, 0.0f, 0.0f, -1.0f);
                return 1;
            case 4:
                SetViewport(left, right, top, bottom, 0.0f, 1.0f, 1.0f, 0.0f);
                return 1;
            }
            return 0;
        case 2:
            switch (count) {
            case 2:
                return 0;
            case 3:
                SetViewport(left, right, top, bottom, 0.0f, 1.0f, 0.0f, -1.0f);
                return 1;
            case 4:
                SetViewport(left, right, top, bottom, -1.0f, 0.0f, 0.0f, -1.0f);
                return 1;
            }
            return 0;
        case 3:
            switch (count) {
            case 2:
            case 3:
                return 0;
            case 4:
                SetViewport(left, right, top, bottom, 0.0f, 1.0f, 0.0f, -1.0f);
                return 1;
            }
            return 0;
        }
        return 0;
    }
    SetViewport(left, right, top, bottom, -1.0f, 1.0f, 1.0f, -1.0f);
    return 1;
}
