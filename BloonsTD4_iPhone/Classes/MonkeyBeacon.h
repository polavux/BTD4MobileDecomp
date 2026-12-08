#include "BaseTower.h"
#include "AnimatedTower.h"

class CMonkeyBeacon : public CBaseTower {
public:
  CMonkeyBeacon(CVec2 xy, SSpriteInfo* pSetSpriteInfo, CVec2 wh, CSpriteInfo* pSpriteInfo, CProjectileManager* pProjectileManager, CBloonManager* pBloonManager, CTowerManager* pTowerManager);
  virtual bool Draw(float t);
  virtual void Process(float t);
  virtual void Fire();
  virtual void Upgrade();
  virtual void Downgrade();

private:
  CSprite* mSonarBeaconSprite;
  CAnimatedTower* mAnimatedLightning;
}
