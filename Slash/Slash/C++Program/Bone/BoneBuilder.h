#pragma once

/*

Skeletonを生成する計算クラス

*/

#include"BoneStructure.h"
#include"../Model/ModelStructure.h"
#include<vector>

class BoneBuilder
{
public:

	static Bone Build(
		const std::vector<Node>& nodes,
		const std::vector<ModelBone>& bones
	);

private:



};