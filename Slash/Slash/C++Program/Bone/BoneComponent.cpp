#include"BoneComponent.h"

void BoneComponent::Init(const Bone& skeleton)
{

	this->skeleton = skeleton;

	pose.boneTransforms.clear();

	pose.boneTransforms.resize(skeleton.bones.size());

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
