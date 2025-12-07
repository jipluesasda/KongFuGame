// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "KFBaseBody.h"

#include "KFBaseSkill.generated.h"

/**
 * 招式定义
 *
 * 招式类型：攻  虚  架，结合？
 *
 * 需求部位（伤害强度） + 目标部位 + 消耗 + 部位状态改变
 *
 * 需求部位：一个部位或多个部位
 *
 * 目标部位：一个部位
 *
 * 消耗：内力资源
 *
 * 状态改变：身体部位状态修改 并添加对应防御或攻击强度值
 *
 * 强度：伤害值
 */
UCLASS()
class KONGFUGAME_API UKFBaseSkill : public UObject
{
	GENERATED_BODY()
	

private:
	int power;//强度值 依据不同类型 添加到对应部位参与计算

	int cost;//释放消耗的资源

	bool wellCost = false;//是否可以释放

	ZhaoType curtype;//招式类型

	std::map<BodyType, float> TargetBody;//攻击的目标部位概率 攻/虚 生效

	std::vector<BodyType> NeedBody;//释放时需求的部位 会将部位改为招式预期的类型
};
