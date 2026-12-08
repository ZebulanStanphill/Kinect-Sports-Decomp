#include "havok/hkBase.h"

struct Samples_82CF1548 {
    float channels[12];
    hkArray<Samples_82CF1548 *> history; /* 0x30 */
    int padding;
    double time; /* 0x40 */
};

extern "C" Samples_82CF1548 *fn_82CF12D0(Samples_82CF1548 *, Samples_82CF1548 *, double, unsigned int);
extern "C" const double lbl_82005710;

extern "C" void fn_82CF1548(Samples_82CF1548 *self, float start, float step, int count,
                            hkArray<Samples_82CF1548 *> &out, unsigned int channel)
{
    Samples_82CF1548 *first = self->history[0];
    Samples_82CF1548 *last = self->history[self->history.getSize() - 1];
    Samples_82CF1548 *sample = 0;
    double elapsed = lbl_82005710;
    double duration = first->time - start;

    if (count != 0) {
        do {
            if (duration <= elapsed)
                break;
            elapsed = step + elapsed;
            hkMemoryAllocator &allocator = hkMemoryRouter::getInstance().heap();
            if (out.getSize() == out.getCapacity()) {
                hkArrayUtil::_reserveMore(allocator, &out, sizeof(Samples_82CF1548 *));
            }
            --count;
            out.m_data[out.m_size] = 0;
            out.m_size++;
        } while (count != 0);
    }

    double endTime = last->time;
    double beginTime = first->time;
    duration = last->channels[channel] + endTime - start;
    self->time = beginTime;
    self->channels[channel] = (float)(start + duration - beginTime + 1.0);
    if (count != 0) {
        do {
            if (duration <= elapsed)
                break;
            sample = fn_82CF12D0(self, sample, start + elapsed, channel);
            if (sample != 0) {
                hkMemoryAllocator &allocator = hkMemoryRouter::getInstance().heap();
                if (out.getSize() == out.getCapacity()) {
                    hkArrayUtil::_reserveMore(allocator, &out, sizeof(Samples_82CF1548 *));
                }
                out.m_data[out.m_size] = sample;
                out.m_size++;
            }
            --count;
            elapsed = step + elapsed;
        } while (count != 0);
    }
}
