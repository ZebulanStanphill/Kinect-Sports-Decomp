// hkMonitorStreamAnalyzer (Common/Visualize/Monitor/hkMonitorStreamAnalyzer.cpp): finds, for each frame
// drawn in the per-thread timer graph, the earliest start of its timers over all threads (startTimes) and the
// longest frame (maxFrameTime). Unless the input fixes the frame time, a single frame's time is smoothed
// towards the next power of two milliseconds, at most a quarter of the last value per call.
#include "havok/hkBase.h"
#include "havok/hkArray.h"

struct Node_82CF28E8 {
    float m_value[8];                       // +0x0
    unsigned short m_count[8];              // +0x20
    hkArray<Node_82CF28E8 *> m_children;    // +0x30
    double m_absoluteStartTime;             // +0x40
    Node_82CF28E8 *m_parent;
    const char *m_name;
    unsigned int m_userFlags;
    int m_type;
};

// hkMonitorStreamFrameInfo, 0x24 bytes.
struct FrameInfo_82CF28E8 {
    enum AbsoluteTimeCounter {
        ABSOLUTE_TIME_TIMER_0 = 0,
        ABSOLUTE_TIME_TIMER_1 = 1,
        ABSOLUTE_TIME_NOT_TIMED = 0xffffffff
    };
    const char *m_heading;           // +0x0
    int m_indexOfTimer0;             // +0x4
    int m_indexOfTimer1;             // +0x8
    hkUint32 m_absoluteTimeCounter;  // +0xC
    float m_timerFactor0;            // +0x10
    float m_timerFactor1;            // +0x14
    int m_threadId;                  // +0x18
    int m_frameStreamStart;          // +0x1C
    int m_frameStreamEnd;            // +0x20
};

struct ThreadDrawInput_82CF28E8 {
    int m_frameStart;          // +0x0
    int m_numFrames;           // +0x4
    int m_heightPerThread;     // +0x8
    int m_gapBetweenThreads;   // +0xC
    int m_gapBetweenFrames;    // +0x10
    int m_outputPixelWidth;    // +0x14
    float m_limitFrameTime;    // +0x18
    float m_limitStartTime;    // +0x1C
};

// The smoothed frame time of the last call (set up by the file's static initialiser, 82CF4908).
extern "C" float lbl_8317F2DC;

extern "C" void fn_82CF28E8(const hkArray<Node_82CF28E8 *> &nodeList, const ThreadDrawInput_82CF28E8 &input,
                            const hkArray<hkArray<FrameInfo_82CF28E8> > &frameInfos, float &maxFrameTime,
                            hkArray<float> &startTimes)
{
    int numThreads = nodeList.getSize();
    int numFrames = input.m_numFrames;
    int endFrame = input.m_frameStart + numFrames;
    int available = nodeList[0]->m_children.getSize();
    if (endFrame > available) {
        numFrames = available - input.m_frameStart;
        endFrame = available;
    }
    if (numFrames <= 0)
        return;
    startTimes.setSize(input.m_numFrames, 0.0f);
    maxFrameTime = 0.0f;
    for (int i = input.m_frameStart; i < endFrame; i++) {
        const FrameInfo_82CF28E8 &info = frameInfos[0][i];
        int f = i - input.m_frameStart;
        int timer = (info.m_absoluteTimeCounter == FrameInfo_82CF28E8::ABSOLUTE_TIME_TIMER_0)
                        ? info.m_indexOfTimer0
                        : info.m_indexOfTimer1;
        startTimes[f] = 1e30f;
        for (int t = 0; t < numThreads; t++) {
            const Node_82CF28E8 *frame = nodeList[t]->m_children[i];
            for (int j = 0; j < frame->m_children.getSize(); j++) {
                float start = float(frame->m_children[j]->m_absoluteStartTime);
                startTimes[f] = start < startTimes[f] ? start : startTimes[f];
            }
            for (int j = 0; j < frame->m_children.getSize(); j++) {
                const Node_82CF28E8 *child = frame->m_children[j];
                float time = float(child->m_value[timer] + child->m_absoluteStartTime - startTimes[f]);
                maxFrameTime = time > maxFrameTime ? time : maxFrameTime;
            }
        }
    }
    if (input.m_limitStartTime > 0.0f) {
        for (int i = input.m_frameStart; i < endFrame; i++)
            startTimes[i - input.m_frameStart] += input.m_limitStartTime;
    }
    if (input.m_limitFrameTime > 0.0f) {
        maxFrameTime = input.m_limitFrameTime;
    } else if (numFrames == 1) {
        unsigned int ms = int(maxFrameTime * 0.001f);
        ms |= ms >> 1;
        ms |= ms >> 2;
        ms |= ms >> 4;
        ms |= ms >> 8;
        ms |= ms >> 16;
        ms++;
        float last = lbl_8317F2DC;
        float step = float(ms) * 1000.0f - last;
        float maxStep = last * 0.25f;
        if (step > maxStep)
            step = maxStep;
        maxFrameTime = last + step * 0.05f;
        maxFrameTime = maxFrameTime < 16666.0f ? 16666.0f : maxFrameTime;
        lbl_8317F2DC = maxFrameTime;
    }
}
