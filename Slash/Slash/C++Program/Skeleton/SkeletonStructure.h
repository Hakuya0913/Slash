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

	//親ボーンインデックス
	int32_t parentIndex = -1;

	//Model空間から見たボーンの逆バインド行列
	DirectX::XMFLOAT4X4 offsetMatrix =
	{
		1.0f,0.0f,0.0f,0.0f,
		0.0f,1.0f,0.0f,0.0f,
		0.0f,0.0f,1.0f,0.0f,
		0.0f,0.0f,0.0f,1.0f
	};

	//バインドポーズ時のローカル変換行列
	DirectX::XMFLOAT4X4 bindLocalTransform =
	{
		1.0f,0.0f,0.0f,0.0f,
		0.0f,1.0f,0.0f,0.0f,
		0.0f,0.0f,1.0f,0.0f,
		0.0f,0.0f,0.0f,1.0f
	};

};

struct Skeleton
{

	std::vector<BoneInfo> bones;

};

struct BoneTransform
{

	//現在のローカル変換行列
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

	//各ボーンの現在のローカル変換
	std::vector<BoneTransform> boneTransforms;

};
