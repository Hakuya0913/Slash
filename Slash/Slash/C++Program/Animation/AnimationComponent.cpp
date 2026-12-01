#include"AnimationComponent.h"

void AnimationComponent::Init(const AnimationResource* resource, SkeletonComponent* skeleton)
{

	this->resource = resource;

	player.Init(resource, skeleton);

}

void AnimationComponent::Update(float deltaTime)
{

	if (resource == nullptr)
	{
		return;
	}

	player.Update(deltaTime);

}

void AnimationComponent::Release()
{

	player.Reset();
	skeletonComponent = nullptr;
	player.Reset();

	resource = nullptr;

}

void AnimationComponent::Play(int32_t animationIndex, bool isLoop, float playbackSpeed)
{

	if (resource == nullptr)
	{
		return;
	}

	player.Play(animationIndex, isLoop, playbackSpeed);

}

void AnimationComponent::Stop()
{

	player.Stop();

}

void AnimationComponent::ReStart()
{

	player.ReStart();

}

void AnimationComponent::Reset()
{

	player.Reset();

}