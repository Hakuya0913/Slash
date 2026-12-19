#pragma once

/*

Rendererクラスで使用し、共通化できる構造体をまとめるファイル

*/

#include<DirectXMath.h>
#include<directxtk/SimpleMath.h>
#include<d3d11.h>
#include<cstdint>
#include<array>

#include"../Utility/ComPtr.h"
#include"../Model/ModelStructure.h"

struct TransformData
{

	DirectX::XMFLOAT4X4 world{};
	DirectX::XMFLOAT4X4 view{};
	DirectX::XMFLOAT4X4 proj{};

};

struct MeshResource
{

	ComPtr<ID3D11Buffer> vertexBuffer;
	ComPtr<ID3D11Buffer> indexBuffer;

	uint32_t indexCount = 0;
	uint32_t materialIndex = 0;

	//このMeshが使用するBone情報
	std::vector<MeshBone> bones;

};

struct TextureResource
{

	ComPtr<ID3D11Texture2D> texture;
	ComPtr<ID3D11ShaderResourceView> shaderResourceView;

	int32_t embeddedTextureIndex = -1;

};

struct MaterialData
{

	DirectX::XMFLOAT4 baseColor{ 1.0f,1.0f,1.0f,1.0f };

	float metallic = 0.0f;
	float roughness = 1.0f;
	float ambientOcclusion = 1.0f;
	float padding0 = 0.0f;	//16byte制限対策

	DirectX::XMFLOAT3 emissiveColor{};
	float emissiveStrength = 1.0f;

};

struct BoneData
{

	static constexpr uint32_t MaxSkinningBones = 256;

	std::array<DirectX::XMFLOAT4X4, MaxSkinningBones> boneMatrices;

};