extern double cos(double);
extern double sin(double);

typedef struct {
    double pi;
    float cosTab[16];
    float sinTab[16];
} Tables_82A7E020;

extern const Tables_82A7E020 lbl_820A80C0;

void fn_82A7E020(void *unused, float *data, int log2n, int inv)
{
    int n = 1 << log2n;
    int n2;
    int step;
    int half;
    int k;
    int j;
    int m;
    int i;
    int half_n;
    int np1;
    float *pi;
    float *pj;
    float c;
    float s;
    float half_s;
    float wc;
    float ws;
    float c1;
    float s1;
    float tr;
    float ti;
    float dr;
    float di;
    float t0;

    if (log2n < 16) {
        t0 = lbl_820A80C0.cosTab[log2n];
        c = t0;
        ti = lbl_820A80C0.sinTab[log2n];
        s = ti * 2.0f;
    } else {
        c = (float)cos((1.0 / (double)n) * lbl_820A80C0.pi);
        s = (float)(sin((1.0 / (double)n) * -3.14159265358979323846) * 2.0);
    }
    if (inv == 1) {
        s *= -1.0f;
    }
    n2 = n << 1;
    step = n2;
    half_s = s * 0.5f;
    while (step > 4) {
        wc = 1.0f - half_s * s;
        half = step >> 1;
        ws = s * c;
        c1 = 1.0f;
        s1 = 0.0f;
        c = wc;
        half_s = ws;
        s = ws * 2.0f;
        for (k = 0; k < n2; k += step) {
            pi = &data[k];
            j = k + half;
            tr = *pi;
            ti = data[j];
            *pi++ = tr + ti;
            data[j++] = tr - ti;
            tr = *pi;
            ti = data[j];
            *pi++ = tr + ti;
            data[j++] = tr - ti;
            tr = *pi;
            ti = data[j];
            *pi++ = tr + ti;
            dr = tr - ti;
            j++;
            tr = *pi;
            ti = data[j];
            *pi = tr + ti;
            di = tr - ti;
            pj = &data[j - 1];
            *pj = dr * wc - di * ws;
            data[j] = dr * ws + di * wc;
        }
        for (m = 4; m < half; m += 4) {
            c1 = c1 - ws * s;
            s1 = s1 + wc * s;
            ws = ws + c1 * s;
            wc = wc - s1 * s;
            for (k = m; k <= n2; k += step) {
                i = k;
                j = i + half;
                tr = data[i];
                ti = data[j];
                data[i++] = tr + ti;
                dr = tr - ti;
                j++;
                tr = data[i];
                ti = data[j];
                data[i++] = tr + ti;
                di = tr - ti;
                pj = &data[j - 1];
                *pj = dr * c1 - di * s1;
                data[j] = dr * s1 + di * c1;
                j++;
                ti = data[j];
                t0 = data[i];
                data[i++] = ti + t0;
                dr = t0 - ti;
                j++;
                tr = data[i];
                ti = data[j];
                data[i] = tr + ti;
                di = tr - ti;
                pj = &data[j - 1];
                *pj = dr * wc - di * ws;
                data[j] = dr * ws + di * wc;
            }
        }
        step = half;
    }
    if (step > 2) {
        for (k = 0; k < n2; k += 4) {
            pi = &data[k];
            pj = pi + 2;
            tr = *pi;
            ti = *pj;
            *pi = tr + ti;
            *pj = tr - ti;
            pi++;
            pj++;
            ti = *pj;
            tr = *pi;
            *pi = tr + ti;
            *pj = tr - ti;
        }
    }
    if (n2 > 4) {
        np1 = n + 1;
        half_n = n / 2;
        j = 0;
        for (i = 0; i < n; i += 4) {
            if (i < j) {
                pi = &data[i];
                pj = &data[j];
                tr = *pi;
                ti = *pj;
                *pi = ti;
                *pj = tr;
                pi++;
                pj++;
                ti = *pj;
                tr = *pi;
                *pi = ti;
                *pj = tr;
                pi += np1;
                pj += np1;
                ti = *pj;
                tr = *pi;
                *pi = ti;
                *pj = tr;
                pi++;
                pj++;
                ti = *pj;
                tr = *pi;
                *pi = ti;
                *pj = tr;
            }
            pi = &data[i + 2];
            pj = &data[j + n];
            tr = *pi;
            ti = *pj;
            *pi = ti;
            *pj = tr;
            pi++;
            pj++;
            tr = *pi;
            ti = *pj;
            *pi = ti;
            *pj = tr;
            k = half_n;
            while (k <= j) {
                j -= k;
                k /= 2;
            }
            j += k;
        }
    }
    if (inv == 1) {
        for (i = 0; i < n2; i++) {
            data[i] *= 1.0f / (float)n;
        }
    }
}
