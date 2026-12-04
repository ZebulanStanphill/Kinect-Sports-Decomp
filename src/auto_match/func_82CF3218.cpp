// hkMonitorStreamAnalyzer: finds the timer node drawn at pixel (x, y) of the per-thread timer graph.
#include "havok/hkBase.h"
#include "havok/hkArray.h"

struct Node_82CF16D0 {
    char pad0[0x30];
    hkArray<Node_82CF16D0 *> m_children;
};

struct FrameInfo_82CF24D0 {
    const char *m_heading;
    int m_indexOfTimer0;
    int m_indexOfTimer1;
    int m_absoluteTimeCounter;
};

struct ThreadDrawInput_82CF3218 {
    int m_frameStart;
    int m_numFrames;
    int m_heightPerThread;
    int m_gapBetweenThreads;
    int m_gapBetweenFrames;
    int m_outputPixelWidth;
};

extern "C" void fn_82CF28E8(const hkArray<Node_82CF16D0 *> &nodeList, const ThreadDrawInput_82CF3218 &input,
                            const hkArray<hkArray<FrameInfo_82CF24D0>> &frameInfos, float &maxFrameTime,
                            hkArray<float> &startTimes);
extern "C" int fn_82CF24D0(const FrameInfo_82CF24D0 *frameInfo, int frame, int pixel,
                           hkArray<Node_82CF16D0 *> *nodes, int width, float maxFrameTime, float startTime);

extern "C" int fn_82CF3218(int x, int y, const hkArray<Node_82CF16D0 *> &nodeList,
                           const ThreadDrawInput_82CF3218 &input,
                           const hkArray<hkArray<FrameInfo_82CF24D0>> &frameInfos)
{
    int numThreads = nodeList.getSize();
    int numFrames = input.m_numFrames;
    if (numThreads < 1) {
        return 0;
    }
    int legendWidth = (numFrames > 1) ? 32 : 0;
    if (x < legendWidth || x >= input.m_outputPixelWidth) {
        return 0;
    }
    int graphWidth = input.m_outputPixelWidth - legendWidth;
    int threadHeight = input.m_heightPerThread + input.m_gapBetweenThreads;
    int frameHeight = threadHeight * numThreads + input.m_gapBetweenFrames;
    int totalHeight = frameHeight * numFrames;
    if (y < 0 || y >= totalHeight) {
        return 0;
    }
    float maxFrameTime = -1.0f;
    hkArray<float> startTimes;
    int row = totalHeight - y - 1;
    int frame = row / frameHeight;
    int thread = (row % frameHeight) / threadHeight;
    fn_82CF28E8(nodeList, input, frameInfos, maxFrameTime, startTimes);
    return fn_82CF24D0(&frameInfos[thread][0], frame, x - legendWidth, &nodeList[thread]->m_children,
                       graphWidth, maxFrameTime, startTimes[frame]);
}
