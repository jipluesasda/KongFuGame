// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include <map>



#include "KFBaseBody.generated.h"

/**
 * 身体部位的血量管理
 * 身体部位的防御数值管理
 * 身体部位的状态管理
 *
 * 战斗核心逻辑 =》
 * STEP1 判断碰撞
 * STEP2 判断招式是否拼招？目标部位是否一致
 * STEP3 不拼招则 判断是否进行招式克制 需求部位招式类型 和 目标部位的招式类型判断是否克制；克制胜利 胜利方以额外加成 造成效果
 * STEP4 计算效果到部位，如果单次满足部位伤害上限 则造成重创标记并累积，单次不满足上限 则累计伤害值，如果累计超过上限 累计该部位伤害标记
 * STEP5 所有伤害标记累计数量超过36 认为失败
 */

 //攻  虚  架
typedef enum {
	ZhaoType_A = 0,//攻
	ZhaoType_X = 1,//虚
	ZhaoType_D = 2,//架
}ZhaoType;

//上半身 头 手 胸部     下半身   腹部 腿部 脚部
typedef enum {
	BodyType_Head = 0,//
	BodyType_Hand = 1,
	BodyType_Chest = 2,//胸部
	BodyType_Abdomen = 3,//腹部
	BodyType_Leg = 4,//腿部
	BodyType_Feet = 5,//脚部
}BodyType;

//伤害类型
typedef enum {
	HealthType_Waishang = 0,//外伤
	HealthType_Neishang = 1,//内伤
	HealthType_Zhongshang = 2,//重创伤害 头部遭受 或者单次伤害超过其他部位的健康阈值
}HealthType;

//状态  ILDE  攻击  招架  虚招   
typedef enum {
	BattleType_Idle = 0,//
	BattleType_Attack = 1,// 攻击
	BattleType_Defend = 2,//招架
	BattleType_Yanggong = 3,
}BattleType;

//伤势标记列表  每个部位伤势上限6  不同部位造成的伤势类型不一样，头部部分内外伤 只有重创
typedef enum {
	DamageType_Head = 0,//重创标记不分内外伤类型
	DamageType_Hand = 1,//手部
	DamageType_Chest = 2,//胸部
	DamageType_Abdomen = 3,//腹部
	DamageType_Leg = 4,//腿部
	DamageType_Feet = 5,//脚部
}DamageType;


typedef enum {
	ChangeType_Add = 0,
	ChangeType_Sub = 1,
	ChangeType_Multi = 2,
	ChangeType_ChangeTo = 3
}ChangeType;





UCLASS()
class KONGFUGAME_API UKFBaseBody : public UObject
{
	GENERATED_BODY()
	

public:
	//身体部位的防御值调整
	void ChaangeDefendMapValue(BodyType body, ChangeType type, int value);
	//身体部位的健康值调整
	void ChaangeHealthMapValue(BodyType body, ChangeType type, int value);
	//身体部位的伤害累计值调整
	void ChaangeDamegeMapValue(BodyType body, ChangeType type, int value);
	//身体部位的伤害标记调整
	void ChaangeDamegeMarksMapValue(BodyType body, ChangeType type, int value);

private:

	//防御强度 装备 +  功法 + 招式临时加成 + base属性
	std::vector<int> DefendValue;//0 外伤  1 内伤
	std::map<BodyType, std::vector<int>> DefendMap;//身体部位防御列表

	//血条列表
	std::vector<int> HealthValue;//0 外伤  1 内伤
	std::map<BodyType, std::vector<int>> HealthMap;//身体部位健康数值列表


	//伤害累计数值表
	std::vector<int> DamegeValue;//0 外伤  1 内伤
	std::map<DamageType, std::vector<int>> DamegeMap;//身体部位伤害累计数值列表

	//伤害标记记录表 部位上限6，重伤标记无上限
	std::vector<int> DamegeMarksValue;//0 外伤  1 内伤
	std::map<DamageType, std::vector<int>> DamegeMarksMap;//身体部位伤害累计数值列表

};
