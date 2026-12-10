// hkPackfileData::getImportsExports() const (slot +0x14 of ??_7hkPackfileData@@6B@): copies the packfile's
// import and export arrays out (two inlined hkArray assignments).
#include "havok/hkPackfileData.h"
#include "havok/hkArrayCopy.h"

void hkPackfileData::getImportsExports(hkArray<Import> &impOut, hkArray<Export> &expOut) const
{
    hkArrayCopyFrom(impOut, m_imports);
    hkArrayCopyFrom(expOut, m_exports);
}
