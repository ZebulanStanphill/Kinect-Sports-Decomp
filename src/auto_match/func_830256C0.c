#include <math.h>

typedef struct SpeakerGains_830256C0 {
    float frontLeft;
    float frontRight;
    float center;
    float rearLeft;
    float rearRight;
    float lowFrequency;
} SpeakerGains_830256C0;

extern float fn_8301E550(float x);
static const float kSilenceDb = -97.0f;
extern const float kHalfPowerDb;

void fn_830256C0(float x, float y, float z, SpeakerGains_830256C0 *out)
{
    float length;

    out->lowFrequency = 0.0f;
    length = sqrtf(x * x + y * y);
    if (length == 0.0f) {
        float half = kHalfPowerDb;
        out->center = kSilenceDb;
        out->frontLeft = half;
        out->frontRight = half;
        out->rearLeft = half;
        out->rearRight = half;
    }
    else {
        float scale = 1.0f / length;
        float nx;
        float ny;
        out->center = kSilenceDb;
        nx = scale * x;
        ny = scale * y;
        if (x > 0.0f) {
            if (y > 0.0f) {
                if (z > 0.0f) {
                    float rest = 1.0f - z;
                    float spread = nx * nx * 2.0f - 1.0f;
                    float spread2 = spread * spread;
                    float restRoot = sqrtf(rest);
                    out->center = fn_8301E550(sqrtf(1.0f - spread2) * sqrtf(z)) * 20.0f;
                    if (x > y) {
                        out->frontLeft = fn_8301E550(restRoot * ny) * 20.0f;
                        out->frontRight = fn_8301E550(sqrtf(rest * nx * nx + spread2 * z)) * 20.0f;
                        out->rearLeft = kSilenceDb;
                        out->rearRight = kSilenceDb;
                    }
                    else {
                        out->frontLeft = fn_8301E550(sqrtf(rest * ny * ny + spread2 * z)) * 20.0f;
                        out->frontRight = fn_8301E550(restRoot * nx) * 20.0f;
                        out->rearLeft = kSilenceDb;
                        out->rearRight = kSilenceDb;
                    }
                }
                else {
                    out->frontLeft = fn_8301E550(ny) * 20.0f;
                    out->frontRight = fn_8301E550(nx) * 20.0f;
                    out->rearLeft = kSilenceDb;
                    out->rearRight = kSilenceDb;
                }
            }
            else {
                out->frontLeft = kSilenceDb;
                out->rearLeft = kSilenceDb;
                out->frontRight = fn_8301E550(nx) * 20.0f;
                out->rearRight = fn_8301E550(-ny) * 20.0f;
            }
        }
        else {
            if (y > 0.0f) {
                out->frontRight = kSilenceDb;
                out->frontLeft = fn_8301E550(ny) * 20.0f;
                out->rearLeft = fn_8301E550(-nx) * 20.0f;
                out->rearRight = kSilenceDb;
            }
            else {
                out->frontLeft = kSilenceDb;
                out->frontRight = kSilenceDb;
                out->rearLeft = fn_8301E550(-nx) * 20.0f;
                out->rearRight = fn_8301E550(-ny) * 20.0f;
            }
        }
    }
}
