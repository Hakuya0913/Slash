#pragma once

/*

FBXファイルからモーションデータを読み込み
AnimationResourceを作成する

*/

#include<string>
#include<vector>
#include<assimp/scene.h>
#include<DirectXMath.h>
#include<directxtk/SimpleMath.h>
#include"AnimationStructure.h"
#include"AnimationResource.h"

class AnimationLoader
{
public:

	//FBXモデルから一つのAnimaton読み込み
	static bool Load(const std::string& filePath, AnimationResource& resource);

private:

	static bool LoadScene(const aiScene* scene, AnimationResource& resource);
	static bool LoadAnimationClips(const aiScene* scene, std::vector<AnimationClip>& animationClips);
	static bool LoadAnimationClip(const aiAnimation* animation, AnimationClip& result);
	static bool LoadBoneAnimation(const aiNodeAnim* channel, BoneAnimation& result);
	
	static DirectX::XMFLOAT3 ConvertFLOAT3(const aiVector3D& vector);
	static DirectX::SimpleMath::Quaternion ConvertQuaternion(const aiQuaternion& quaternion);

};
