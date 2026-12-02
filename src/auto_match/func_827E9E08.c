extern void fn_82810328(const float *, const float *, float *);
extern float fn_82809CB0(float);
extern float fn_8280A5D8(float);
extern const float lbl_820069B4;

int fn_827E9E08(const float *origin, const float *to, const float *low, const float *high, const float *from,
                float *enter, float *exit)
{
    float direction[3];
    float magnitude;
    float epsilon;

    fn_82810328(to, from, direction);
    magnitude = fn_82809CB0(direction[0]);
    epsilon = lbl_820069B4;
    if (magnitude > epsilon) {
        float inverse = fn_8280A5D8(direction[0]);
        float start = origin[0];
        float first = (low[0] - start) * inverse;
        float last = (high[0] - start) * inverse;
        if (first > last) {
            if (last > *enter) {
                *enter = last;
            }
            if (first < *exit) {
                *exit = first;
            }
        } else {
            if (first > *enter) {
                *enter = first;
            }
            if (last < *exit) {
                *exit = last;
            }
        }
    } else {
        float start = origin[0];
        if (low[0] > start || high[0] < start) {
            return 0;
        }
    }
    magnitude = fn_82809CB0(direction[1]);
    if (magnitude > epsilon) {
        float inverse = fn_8280A5D8(direction[1]);
        float start = origin[1];
        float first = (low[1] - start) * inverse;
        float last = (high[1] - start) * inverse;
        if (first > last) {
            if (last > *enter) {
                *enter = last;
            }
            if (first < *exit) {
                *exit = first;
            }
        } else {
            if (first > *enter) {
                *enter = first;
            }
            if (last < *exit) {
                *exit = last;
            }
        }
    } else {
        float start = origin[1];
        if (low[1] > start || high[1] < start) {
            return 0;
        }
    }
    magnitude = fn_82809CB0(direction[2]);
    if (magnitude > epsilon) {
        float inverse = fn_8280A5D8(direction[2]);
        float start = origin[2];
        float first = (low[2] - start) * inverse;
        float last = (high[2] - start) * inverse;
        if (first > last) {
            if (last > *enter) {
                *enter = last;
            }
            if (first < *exit) {
                *exit = first;
            }
        } else {
            if (first > *enter) {
                *enter = first;
            }
            if (last < *exit) {
                *exit = last;
            }
        }
    } else {
        float start = origin[2];
        if (low[2] > start || high[2] < start) {
            return 0;
        }
    }
    return 1;
}
