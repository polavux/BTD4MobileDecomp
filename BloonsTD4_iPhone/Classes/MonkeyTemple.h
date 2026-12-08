#include "BaseTower.h"

class CMonkeyTemple : public CBaseTower {
public:
  CMonkeyTemple(CVec2 xy, SSpriteInfo* pSetSpriteInfo, CVec2 wh, CSpriteInfo* pSpriteInfo, CProjectileManager* pProjectileManager, CBloonManager* pBloonManager, CTowerManager* pTowerManager);
  virtual bool Draw(float t);
  virtual void Process(float t);
  virtual void Fire();
  virtual void Upgrade();
  // virtual void Downgrade();
}
