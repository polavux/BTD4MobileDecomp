#include "MonkeyBeacon.h"

/*CMonkeyBeacon::CMonkeyBeacon(CVec2 xy, SSpriteInfo* pSetSpriteInfo, CVec2 wh, CSpriteInfo* pSpriteInfo, CProjectileManager* pProjectileManager, CBloonManager* pBloonManager, CTowerManager* pTowerManager) {

}*/

virtual bool CMonkeyBeacon::Draw(float t) {
  CSprite::Draw(t);
  
  // monkey storm beacon
  if (this->mLevel == 4)
    mAnimatedLightning->Draw(t);
  // sonar beacon
  else if (this->mLevel == 3)
    mSonarBeaconSprite->Draw(t);
  
  return true;
}

//virtual void Process(float t);
//virtual void Fire();
//virtual void Upgrade();
//virtual void Downgrade();
