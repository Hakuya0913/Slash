#pragma once

/*

AnimationClipÇéwíËÇ≥ÇÍÇΩéûä‘Ç…âûÇ∂Çƒï]âø
SkeletonPoseÇê∂ê¨Ç∑ÇÈ

*/

#include<DirectXMath.h>
#include<directxtk/SimpleMath.h>
#include"AnimationStructure.h"
#include"../Bone/BoneStructure.h"

class AnimationEvaluation
{
public:

	static BonePose Evaluate(
		const AnimationClip& clip,
		const Bone& bone,
		float time
	);

private:

	static BoneTransform	EvaluateSingleBone(const BoneAnimation& animation, const DirectX::XMFLOAT4X4& bindLocalTransform, float time);

	static DirectX::SimpleMath::Vector3			EvaluatePosition(const BoneAnimation& animation, float time, const Vector3&		defaultPosition);
	static DirectX::SimpleMath::Quaternion		EvaluateRotation(const BoneAnimation& animation, float time, const Quaternion&	defaultRotation);
	static DirectX::SimpleMath::Vector3			EvaluateScale(	 const BoneAnimation& animation, float time, const Vector3&		defaultScale);
	
	static float CalculateInterpolationFactor(float currentTime, float startTime, float endTime);

};
