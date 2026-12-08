#include "havok/hkString.h"

struct Profile_82CF2CF0 {
    char pad0[0x30];
};

struct RenderSource_82CF2CF0 {
    Profile_82CF2CF0 **profiles;
    int count;
};

struct RenderSettings_82CF2CF0 {
    int first;
    int count;
    int top;
    int bottom;
    int footer;
    int width;
    char pad18[4];
    float gridOffset;
    bool showMarkers;
    int renderFlags;
};

struct Samples_82CF2CF0 {
    void *data;
    int count;
    int capacity;
};

struct Times_82CF2CF0 {
    float *data;
    int count;
    int capacity;
};

struct Marker_82CF2CF0 {
    int key;
    int value;
};

struct Markers_82CF2CF0 {
    Marker_82CF2CF0 *data;
    int flags;
    int capacityMask;
};

class Allocator_82CF2CF0
{
  public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void *data, int numElements, int elementSize);
};

struct MemoryRouter_82CF2CF0 {
    char pad0[0x10];
    Allocator_82CF2CF0 *heap;
};

extern "C" MemoryRouter_82CF2CF0 *fn_82CE5410();
extern "C" void *fn_82CE52E0(Allocator_82CF2CF0 *heap, int count);
extern "C" void fn_82CEAB00(Markers_82CF2CF0 *table, Allocator_82CF2CF0 *heap, int count);
extern "C" void fn_82CEA4B8(Markers_82CF2CF0 *table, Allocator_82CF2CF0 *heap);
extern "C" void fn_82BA02A8(Markers_82CF2CF0 *table);
extern "C" void fn_82CF28E8(RenderSource_82CF2CF0 *source, const RenderSettings_82CF2CF0 *settings,
                            Samples_82CF2CF0 **samples, float *scale, Times_82CF2CF0 *times);
extern "C" void fn_82CF04C8(int sample, int width, unsigned int *pixels);
extern "C" void fn_82CF2608(void *samples, int sample, void *profile, unsigned int *pixels, int top,
                            int flags, int width, int plotWidth, float scale, float time,
                            Markers_82CF2CF0 *markers);
extern "C" const float lbl_82006848;
extern "C" const float lbl_8200D8C4;

extern "C" void fn_82CF2CF0(RenderSource_82CF2CF0 *source, const RenderSettings_82CF2CF0 *settings,
                            Samples_82CF2CF0 **samples, unsigned int **pixels, int *height, float *scaleOut)
{
    const int profileCount = source->count;
    if (profileCount < 1) {
        return;
    }

    Times_82CF2CF0 times = {0, 0, (int)0x80000000};
    int first, available, count, rowHeight, imageHeight, margin, end, plotWidth, bytes;
    float timeScale;
    {
        float scale = -1.0f;
        fn_82CF28E8(source, settings, samples, &scale, &times);

        first = settings->first;
        available = (*samples)->count - first;
        count = available;
        if (settings->count <= count)
            count = settings->count;
        rowHeight = settings->top + settings->bottom;
        imageHeight = (rowHeight * profileCount + settings->footer) * count;
        margin = count > 1 ? 32 : 0;
        end = first + count;
        plotWidth = settings->width - margin;
        bytes = settings->width * imageHeight * sizeof(unsigned int);

        Allocator_82CF2CF0 *heap = fn_82CE5410()->heap;
        *pixels = (unsigned int *)fn_82CE52E0(heap, bytes);
        *height = imageHeight;
        hkString::memSet(*pixels, 0, bytes);

        timeScale = scale;
    }
    if (scaleOut != 0) {
        *scaleOut = timeScale;
    }

    Markers_82CF2CF0 markers = {0, 0, -1};
    fn_82CEAB00(&markers, fn_82CE5410()->heap, 0);

    int row = imageHeight;
    for (int sample = settings->first; sample < end; ++sample) {
        row -= settings->footer;
        if (count > 1) {
            fn_82CF04C8(sample, settings->width, *pixels + (row - rowHeight) * settings->width);
        }
        for (int profile = 0; profile < profileCount; ++profile) {
            row -= rowHeight;
            fn_82CF2608((*samples)[profile].data, sample, (char *)source->profiles[profile] + 0x30,
                        *pixels + settings->width * row + margin, settings->top, settings->renderFlags,
                        settings->width, plotWidth, timeScale, times.data[sample - settings->first],
                        &markers);
        }
    }

    const float inverseScale = 1.0f / timeScale;
    const float interval = (float)(plotWidth * 1000) * inverseScale;
    const int offset = (int)((float)((int)settings->gridOffset % 1000) * interval * lbl_82006848);
    if (interval > lbl_8200D8C4) {
        int x = margin - offset;
        for (int line = 0; x < settings->width;) {
            if (x >= 0) {
                for (int y = 0; y < imageHeight; ++y) {
                    (*pixels)[settings->width * y + x] = 0xff0000ff;
                }
            }
            ++line;
            x = (int)((float)line * interval) - offset + margin;
        }
    }

    const int majorInterval = (int)((float)(plotWidth * 16666) * inverseScale);
    if (majorInterval > 0) {
        for (int x = margin - offset; x < settings->width; x += majorInterval) {
            if (x >= 0) {
                for (int y = 0; y < imageHeight; ++y) {
                    (*pixels)[settings->width * y + x] = 0xff00ff00;
                    (*pixels)[settings->width * y + x + 1] = 0xff00ff00;
                }
            }
        }
    }

    if (settings->showMarkers) {
        int marker = 0;
        while (marker <= markers.capacityMask && markers.data[marker].key == -1) {
            ++marker;
        }
        while (marker <= markers.capacityMask) {
            ++marker;
            while (marker <= markers.capacityMask && markers.data[marker].key == -1) {
                ++marker;
            }
        }
    }

    fn_82CEA4B8(&markers, fn_82CE5410()->heap);
    fn_82BA02A8(&markers);
    Allocator_82CF2CF0 *heap = fn_82CE5410()->heap;
    times.count = 0;
    if ((times.capacity & (int)0x80000000) == 0) {
        heap->Free(times.data, times.capacity & 0x3fffffff, sizeof(float));
    }
}
