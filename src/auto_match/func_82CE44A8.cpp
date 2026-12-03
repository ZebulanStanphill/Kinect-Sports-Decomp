#include "havok/hkBase.h"
#include "havok/hkReferencedObject.h"

// hkReferencedObjectLock is a hkReferencedObject and a hkSingleton (RTTI); its
// instance is lbl_8323A960.
class hkReferencedObjectLock : public hkReferencedObject
{
  public:
    void removeReferenceUnlocked()
    {
        if (m_memSizeAndFlags != 0) {
            m_referenceCount--;
            if (m_referenceCount == 0)
                delete this;
        }
    }
};

extern "C" hkReferencedObjectLock *lbl_8323A960;

// hkSingleton<hkReferencedObjectLock>::replaceInstance; keeps its fn_ name
// because a Matching C unit calls it.
extern "C" void fn_82CE44A8(hkReferencedObjectLock *lock)
{
    if (lbl_8323A960)
        lbl_8323A960->removeReferenceUnlocked();
    lbl_8323A960 = lock;
}
