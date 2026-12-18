#pragma once

/*

スケルトンの本体、
スケルトンの状態・実行状態などを管理する

*/

#include<vector>
#include<cstdint>
#include"BoneStructure.h"

class BoneComponent
{
public:

	BoneComponent() = default;
	~BoneComponent() = default;

	void Init(const Bone& skeleton);

	//姿勢の初期化
	void ResetPose();

	//Getter
	Bone& GetBone() { return bone; }
	BonePose& GetPose() { return pose; }
	BoneTransform& GetBoneTransform(size_t boneIndex) { return pose.boneTransforms.at(boneIndex); }
	size_t GetBoneCount() const { return bone.bones.size(); }
	size_t GetPoseBoneCount() const { return pose.boneTransforms.size(); }
	bool HasPose() const { return pose.boneTransforms.empty() == false; }	//Poseが設定されているか

private:

	Bone bone;	//ボーン本体
	BonePose pose;	//ボーンの現在の姿勢

};