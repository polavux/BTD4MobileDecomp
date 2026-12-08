#include "Sprite.h"

class CAnimatedSprite : public CSprite {
public:

private:
};

































virtual bool CAnimatedSprite::Draw(double dt) {
  CSprite::Draw(dt);
  
  if (this->mAllFramesSetUp) {
    return CAnimatedSprite::Process(dt);
  }
  CLogging::PrintError("/Users/dannyparker/DG_Repo/Archive/BTD4/BTD4Framework/GraphicalObjects/AnimatedSprite.h","virtual bool CAnimatedSprite::Draw(double)",47,"ERROR: drawing animated sprite before all frames are setup.");
  return false;
}

virtual void CAnimatedSprite::GetRenderInfo2() {
  if (this->mAllFramesSetUp) {
    CSprite::GetRenderInfo2();
    return;
  }
  CLogging::PrintError("/Users/dannyparker/DG_Repo/Archive/BTD4/BTD4Framework/GraphicalObjects/AnimatedSprite.h","virtual void CAnimatedSprite::GetRenderInfo2()",56,"ERROR: drawing animated sprite before all frames are setup.");
}
