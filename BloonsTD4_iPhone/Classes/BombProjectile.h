#include "Projectile.h"

class CBombProjectile : public CBaseProjectile {
public:
  CBombProjectile(float x, float y, PROJECTILE_TYPE type, float shootPower, float cutoffDistance, int pierceMax, float bulHitRadius,
    CBaseTower* pBaseTower, SSpriteInfo* pSetSpriteInfo, float w, float h, CSpriteInfo* pSpriteInfo);
  ~CBombProjectile();
  virtual void Process(float t);
};
