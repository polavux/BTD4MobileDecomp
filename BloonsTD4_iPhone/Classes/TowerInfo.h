#pragma once

enum TOWER_TYPE {
  TOWER_TYPE_NONE,
  TOWER_TYPE_DART_MONKEY,
  TOWER_TYPE_TACK_SHOOTER,
  TOWER_TYPE_BOOMERANG,
  TOWER_TYPE_BOMB_TOWER,
  TOWER_TYPE_ICE_TOWER,
  TOWER_TYPE_GLUE_GUNNER,
  TOWER_TYPE_MONKEY_BEACON,
  TOWER_TYPE_SUPER_MONKEY,
  TOWER_TYPE_MORTAR_TOWER,
  TOWER_TYPE_MONKEY_ACE,
  TOWER_TYPE_MONKEY_APPRENTICE,
  TOWER_TYPE_MONKEY_BUCCANEER,
  TOWER_TYPE_BANANA_FARM,
  TOWER_TYPE_ROAD_GLUE,
  TOWER_TYPE_ROAD_TACKS,
  TOWER_TYPE_PINEAPPLE,
  TOWER_TYPE_MONKEY_TEMPLE,
  TOWER_TYPE_DARTLING_GUN,
  TOWER_TYPE_SPIKE_FACTORY,
  TOWER_TYPE_BEE_KEEPER
}

struct TowerInfo_Struct {
  TOWER_TYPE mTowerType;
  char mName[32];
  char mDescription[256];
  int mCost;
  int mCostScaled;
  int mRange;
  int mCuttoffDistance;
  float mShootPower;
  float mAttackRate;
  int mPierceMax;
  int mBulHitRadius;
  TARGET_TYPE mDefaultTargetType;
  int mUpgrade1Cost;
  int mUpgrade2Cost;
  int mUpgrade3Cost;
  int mUpgrade4Cost;
  float mUpgradeCostsScaled[4];
  char mUpgrade1Name[32];
  char mUpgrade2Name[32];
  char mUpgrade3Name[32];
  char mUpgrade4Name[32];
  char mUpgrade1Description[128];
  char mUpgrade2Description[128];
  char mUpgrade3Description[128];
  char mUpgrade4Description[128];
};

class CTowerInfo {
public:
  CTowerInfo();
  void Create(TowerInfo_Struct *pSetTowerInfo, TOWER_TYPE enumTowerType, char *name,
    int cost, int range, int cutoffDistance, float shootPower, float attackRate, int pierceMax, int bulHitRadius, TARGET_TYPE defaultTargetType,
    char *description, char *upgrade1Name, char *upgrade2Name, char *upgrade3Name, char *upgrade4Name, int upgrade1Cost, int upgrade2Cost, int upgrade3Cost, int upgrade4Cost,
    char *upgrade1Description, char *upgrade2Description, char *upgrade3Description, char *upgrade4Description);
  void SetScaledCosts(float multiplier);
  TowerInfo_Struct *GetTowerInfoByType(TOWER_TYPE);

private:
  TowerInfo_Struct mDartMonkey;
  TowerInfo_Struct mTackShooter;
  TowerInfo_Struct mBoomerang;
  TowerInfo_Struct mBombTower;
  TowerInfo_Struct mIceTower;
  TowerInfo_Struct mGlueGunner;
  TowerInfo_Struct mMonkeyBeacon;
  TowerInfo_Struct mSuperMonkey;
  TowerInfo_Struct mMortarTower;
  TowerInfo_Struct mMonkeyAce;
  TowerInfo_Struct mMonkeyApprentice;
  TowerInfo_Struct mBananaFarm;
  TowerInfo_Struct mMonkeyBuccaneer;
  TowerInfo_Struct mRoadGlue;
  TowerInfo_Struct mRoadTacks;
  TowerInfo_Struct mPineapple;
  TowerInfo_Struct mMonkeyTemple;
  TowerInfo_Struct mDartling;
  TowerInfo_Struct mSpikeFactory;
  TowerInfo_Struct mBeeKeeper;
  TowerInfo_Struct* mTowerInfos[20];
};
