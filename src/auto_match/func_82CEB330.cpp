// hkClass's "write the default of a declared member" method. include/havok/hkClass.h does not
// declare it yet, so it is defined on a member-less view of hkClass; with the declaration added
// there it becomes an hkClass member.
#include "havok/hkClass.h"
#include "havok/hkStreamWriter.h"

class hkClassDefaults_82CEB330 : public hkClass
{
  public:
    hkResult getDeclaredDefault(int memberIndex, hkStreamWriter *writer) const;
};

hkResult hkClassDefaults_82CEB330::getDeclaredDefault(int memberIndex, hkStreamWriter *writer) const
{
    if (m_defaults != 0) {
        int offset = static_cast<const int *>(m_defaults)[memberIndex];
        if (offset >= 0) {
            const char *value = static_cast<const char *>(m_defaults) + offset;
            writer->write(value, m_declaredMembers[memberIndex].getSizeInBytes());
            return HK_SUCCESS;
        }
    }
    return HK_FAILURE;
}
