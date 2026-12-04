#include"SkeletonBuilder.h"
#include<utility>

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

		//Boneに対応するNodeが存在する場合
		if (bone.nodeIndex < nodes.size())
		{

			const int32_t parentNodeIndex = nodes[bone.nodeIndex].parentIndex;

			//親Nodeが存在する場合
			if (parentNodeIndex >= 0 &&
				parentNodeIndex < nodes.size()
				)
			{

				//親NodeがBoneでもあるなら親Boneを設定
				boneInfo.parentIndex = nodeToBoneIndex[parentNodeIndex];

			}

		}

		skeleton.bones.emplace_back(std::move(boneInfo));

	}

	return skeleton;

}