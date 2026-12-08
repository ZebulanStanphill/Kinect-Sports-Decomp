// Prints a timer node and its children as an indented tree: name and call count, then the eight timer
// values scaled by the timer factor (averaged per call when a timer ran fewer times than the node).
#include "havok/hkOstream.h"
#include "havok/hkString.h"
#include "havok/hkArray.h"

struct TimerNode_82CF0E70 {
    float m_value[8];                          /* 0x00 */
    unsigned short m_count[8];                 /* 0x20 */
    hkArray<TimerNode_82CF0E70 *> m_children;  /* 0x30 */
    char pad3C[0x10];
    const char *m_name;                        /* 0x4C */
};

extern "C" void fn_82CF0E70(hkOstream &os, TimerNode_82CF0E70 *node, int recursionDepth, float timerFactor)
{
    int i;

    if (recursionDepth != 0) {
        for (i = 1; i < recursionDepth; i++) {
            os.printf("\t");
        }

        int numCounts = 0;
        int maxCount = 0;

        for (i = 0; i < 8; i++) {
            if (node->m_count[i] != 0) {
                numCounts++;
                if (node->m_count[i] > maxCount) {
                    maxCount = node->m_count[i];
                }
            }
        }

        char buf[256];

        hkString::snprintf(buf, 200, "%s(%i)", node->m_name, maxCount);
        if (maxCount <= 1) {
            hkString::snprintf(buf, 200, "%s", node->m_name);
        } else if (timerFactor == 1.0f) {
            hkString::snprintf(buf, 200, "%s (%i)", node->m_name, maxCount);
        } else {
            hkString::snprintf(buf, 200, "%s (%4.1f)", node->m_name, maxCount * timerFactor);
        }
        os.printf("%-32s", buf);
        for (i = 0; i < 3; i++) {
            os.printf("\t");
        }

        if (numCounts > 0) {
            for (i = 0; i < 8; i++) {
                int count = node->m_count[i];
                if (count != 0) {
                    float value = node->m_value[i] * timerFactor;
                    if (count < maxCount) {
                        value = float(maxCount) / float(count) * value;
                    }
                    numCounts--;
                    if (numCounts != 0) {
                        os.printf("% 12.3f: ", value);
                    } else {
                        os.printf("% 12.3f\n", value);
                    }
                }
            }
        } else {
            os.printf("% 12.3f\n", 0.0);
        }
    }

    for (i = 0; i < node->m_children.getSize(); i++) {
        fn_82CF0E70(os, node->m_children[i], recursionDepth + 1, timerFactor);
    }
}
