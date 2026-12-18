#include"AnimationComponent.h"

void AnimationComponent::Init(const AnimationResource* resource, BoneComponent* bone)
{

	if (resource == nullptr || bone == nullptr)
	{
		return;
	}

	this->resource = resource;

	player.Init(resource, bone);

}

void AnimationComponent::Update(float deltaTime)
{

	if (resource == nullptr || boneComponent == nullptr)
	{
		return;
	}

	player.Update(deltaTime);

}

void AnimationComponent::Release()
{

	player.Reset();

	boneComponent = nullptr;
	resource = nullptr;

}

void AnimationComponent::Play(int32_t animationIndex, bool isLoop, float playbackSpeed)
{

	if (resource == nullptr || boneComponent == nullptr)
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