#include "BaseTower.h"
class CDartlingGun : public CBaseTower {
public:

private:

}

virtual void CDartlingGun::ProcessRoundStart() {
  this->mIsFiring = true;
}

virtual void CDartlingGun::ProcessRoundEnd() {
  this->mIsFiring = false;
}
