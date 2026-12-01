#pragma once

/*

Skeletonを生成する計算クラス

*/

#include"SkeletonStructure.h"
#include"../Model/ModelStructure.h"
#include<vector>

class SkeletonBuilder
{
public:

	static Skeleton Build(
		const std::vector<Node>& nodes,
		const std::vector<Bone>& bones
	);

private:



};