// Fill out your copyright notice in the Description page of Project Settings.

#pragma once
/**
 * 角色定义
 * 角色具有身体属性 具有内力 血量  集气条
 * 
 * 角色具有招式列表 招式列表的切换使用风格变化 目前分为 攻击 虚攻 守御 以及奇招 4种技能列表，其中 攻击 虚攻 守御 只能通过风格切换 自动释放，奇招可以在非战斗处理阶段进行主动释放
 * 
 * 所有技能释放 无论主动还是自动释放的技能 都需要消耗 内力和集气值
 * 
 * 角色的状态说明
 * 依据可能的战斗场景抽象出以下状态，用于角色的动画状态切换
 * 1.准备
 * 2.攻击
 * 3.中断
 * 4.受击
 * 5.招架
 * 6.闪躲
 * 7.拼招
 * 8.破招
 * 9.破防
 * 10.被控（定身 瘫痪 缴械 待拓展）
 * 
 * 状态转换的逻辑会以图的形式绘制
 * 
 * 
 * 
 * 角色释放技能的方式有两种。
 * 1.自动释放，当集气条满时，依据提前配置的3个风格的招式列表  进行随机匹配对应风格招式自动释放
 * 2.主动释放，非战斗处理阶段（角色不处于战斗状态时），用户可以点击对应的按键释放对应的技能 可以主动配置
 * 
 * 
 * 集气条逻辑
 * 目前设计是 仅当角色处于非攻击和受击状态 可以进行集气
 * 
 *
 */
#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "KFBaseSkill.h"
#include "KFBaseBody.h"

#include "KFCharacter.generated.h"

UCLASS()
class KONGFUGAME_API AKFCharacter : public ACharacter
{
	GENERATED_BODY()

public:
	// Sets default values for this character's properties
	AKFCharacter();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;


private:

};
