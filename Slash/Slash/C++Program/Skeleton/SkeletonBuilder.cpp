#include"SkeletonBuilder.h"
#include<utility>

using namespace DirectX;
using namespace DirectX::SimpleMath;

Skeleton SkeletonBuilder::Build(
	const std::vector<Node>& nodes,
	const std::vector<Bone>& bones
)
{

	Skeleton skeleton;

	skeleton.bones.clear();
	skeleton.bones.reserve(bones.size());

	//NodeIndexからBoneIndexを検索する用のテーブル
	std::vector<int32_t> nodeToBoneIndex(nodes.size(), -1);

	//各Boneが対応するNodeを登録
	for (size_t i = 0;i < bones.size();++i)
	{

		const Bone& bone = bones[i];

		if (bone.nodeIndex < nodes.size())
		{

			nodeToBoneIndex[bone.nodeIndex] = static_cast<int32_t>(i);

		}

	}

	//SkeletonのBone情報構築
	for (const Bone& bone : bones)
	{

		BoneInfo boneInfo;

		boneInfo.name = bone.name;
		boneInfo.offsetMatrix = bone.offsetMatrix;
		boneInfo.parentIndex = -1;

		//バインドポーズ初期化
		XMMATRIX bindLocalMatrix = XMMatrixIdentity();

		//Boneに対応するNodeが存在する
		if (bone.nodeIndex >= 0 && bone.nodeIndex < nodes.size())
		{

			int32_t currentNodeIndex = bone.nodeIndex;

			//Node階層を親方向にたどる
			while (currentNodeIndex >= 0 && currentNodeIndex < nodes.size())
			{

				const Node& node = nodes[currentNodeIndex];

				//現在のNodeのローカル変換を取得
				XMMATRIX localMatrix = XMLoadFloat4x4(&node.localTransform);

				//ローカル変換を合成
				bindLocalMatrix = XMMatrixMultiply(bindLocalMatrix, localMatrix);

				const int32_t parentNodeIndex = node.parentIndex;

				//親Nodeが存在しない場合
				if (parentNodeIndex < 0 || parentNodeIndex >= nodes.size())
				{
					break;
				}

				//親NodeがBoneが確認
				const int32_t parentBoneIndex = nodeToBoneIndex[parentNodeIndex];

				//親NodeがBoneの場合
				if (parentBoneIndex >= 0)
				{

					boneInfo.parentIndex = parentBoneIndex;
					break;

				}

				//親Nodeへ移動
				currentNodeIndex = parentNodeIndex;

			}
			
		}

		//バインドポーズを保存
		XMStoreFloat4x4(&boneInfo.bindLocalTransform, bindLocalMatrix);

	}

	return skeleton;

}