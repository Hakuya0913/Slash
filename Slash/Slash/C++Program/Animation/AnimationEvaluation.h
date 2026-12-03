#pragma once

/*

AnimationClip‚ğw’è‚³‚ê‚½ŠÔ‚É‰‚¶‚Ä•]‰¿
SkeletonPose‚ğ¶¬‚·‚é

*/

#include<DirectXMath.h>
#include<directxtk/SimpleMath.h>
#include"AnimationStructure.h"
#include"../Skeleton/SkeletonStructure.h"

class AnimationEvaluation
{
public:

	static SkeletonPose Evaluate(
		const AnimationClip& clip,
		const Skeleton& skeleton,
		float time
	);

private:

	static BoneTransform	EvaluateSingleBone(const BoneAnimation& animation, float time);

	static DirectX::SimpleMath::Vector3			EvaluatePosition(const BoneAnimation& animation, float time);
	static DirectX::SimpleMath::Quaternion		EvaluateRotation(const BoneAnimation& animation, float time);
	static DirectX::SimpleMath::Vector3			EvaluateScale(const BoneAnimation& animation, float time);
	
	static float CalculateInterpolationFactor(float currentTime, float startTime, float endTime);

};
