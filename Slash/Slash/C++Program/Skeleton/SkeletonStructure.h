#pragma once

/*

Skeletonの構造体をまとめる

*/

#include<string>
#include<vector>
#include<DirectXMath.h>
#include<directxtk/SimpleMath.h>

struct BoneInfo
{

	std::string name;

	//Model空間から見たボーンの逆バインド行列
	DirectX::XMFLOAT4X4 offsetMatrix;

	//親ボーンインデックス
	int32_t parentIndex = -1;

};

struct Skeleton
{

	std::vector<BoneInfo> bones;

};

struct BoneTransform
{

	DirectX::XMFLOAT4X4 transform =
	{
		1.0f,0.0f,0.0f,0.0f,
		0.0f,1.0f,0.0f,0.0f,
		0.0f,0.0f,1.0f,0.0f,
		0.0f,0.0f,0.0f,1.0f
	};

};

//Skeletonの現在の姿勢
struct SkeletonPose
{

	//各ボーンの現在の変換
	std::vector<BoneTransform> boneTransforms;

};
