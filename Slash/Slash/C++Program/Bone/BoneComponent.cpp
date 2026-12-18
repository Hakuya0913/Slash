#include"BoneComponent.h"

void BoneComponent::Init(const Bone& bone)
{

	this->bone = bone;

	pose.boneTransforms.clear();

	pose.boneTransforms.resize(bone.bones.size());

	ResetPose();

}

void BoneComponent::ResetPose()
{
	
	//全ボーンのTransformを単位行列に初期化
	for (auto& bone : pose.boneTransforms)
	{
		bone.localTransform = DirectX::SimpleMath::Matrix::Identity;
	}

}
