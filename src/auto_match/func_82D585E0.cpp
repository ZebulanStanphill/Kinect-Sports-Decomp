// hkpCollisionDispatcher::resetCreationFunctions() (Physics/Collide/Dispatch/hkpCollisionDispatcher.cpp), /O2:
// sets both agent type counts to 1, clears the four shape type tables, fills the first AgentFuncs and the first
// agent 3 entry, and sets the priority of every cell of the debug tables to 100.
#include "havok/hkpCollisionDispatcher.h"

extern "C" {
hkpCollisionAgent *fn_82D74730(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input,
                               hkpContactMgr *mgr);
void fn_82D74720(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input,
                 hkpCdBodyPairCollector &collector);
void fn_82D74718(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input,
                 hkpCdPointCollector &collector);
void fn_82D74728(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpLinearCastCollisionInput &input,
                 hkpCdPointCollector &collector, hkpCdPointCollector *startCollector);
void fn_82D585C0();
void fn_82D585D0();
void fn_82D585D8();
void fn_82D74958(hkpCollisionDispatcher *self);
}

void hkpCollisionDispatcher::resetCreationFunctions()
{
    m_numAgent2Types = 1;
    m_numAgent3Types = 1;
    for (int i = 0; i < HK_MAX_SHAPE_TYPE * HK_MAX_SHAPE_TYPE; i++) {
        if (m_debugAgent2Table != HK_NULL) {
            m_debugAgent2Table[i].m_priority = 100;
            m_debugAgent2TablePred[i].m_priority = 100;
            m_debugAgent3Table[i].m_priority = 100;
            m_debugAgent3TablePred[i].m_priority = 100;
        }
        (&m_agent2Types[0][0])[i] = 0;
        (&m_agent3Types[0][0])[i] = 0;
        (&m_agent2TypesPred[0][0])[i] = 0;
        (&m_agent3TypesPred[0][0])[i] = 0;
    }
    m_agent2Func[0].m_createFunc = fn_82D74730;
    m_agent2Func[0].m_getPenetrationsFunc = fn_82D74720;
    m_agent2Func[0].m_getClosestPointFunc = fn_82D74718;
    m_agent2Func[0].m_linearCastFunc = fn_82D74728;
    m_agent2Func[0].m_isFlipped = false;
    m_agent2Func[0].m_isPredictive = true;
    Agent3FuncsIntern &a3 = m_agent3Func[0];
    a3.m_funcs0[2] = HK_NULL;
    a3.m_funcs0[0] = (void *)fn_82D585C0;
    a3.m_funcs0[1] = (void *)fn_82D585D0;
    a3.m_funcs0[3] = HK_NULL;
    a3.m_funcs0[4] = HK_NULL;
    a3.m_funcs0[5] = HK_NULL;
    a3.m_funcs18[0] = HK_NULL;
    a3.m_funcs18[1] = HK_NULL;
    a3.m_funcs18[4] = HK_NULL;
    a3.m_funcs18[2] = HK_NULL;
    a3.m_funcs18[3] = HK_NULL;
    a3.m_func2C = (void *)fn_82D585D8;
    *(void **)(&a3.m_flags[0] + 0x10) = HK_NULL;
    fn_82D74958(this);
    m_collisionAgentRegistered = false;
    if (m_debugAgent3Table != HK_NULL) {
        for (int i = 0; i < HK_MAX_SHAPE_TYPE * HK_MAX_SHAPE_TYPE; i++) {
            m_debugAgent3Table[i].m_priority = 100;
            m_debugAgent3TablePred[i].m_priority = 100;
        }
    }
}
