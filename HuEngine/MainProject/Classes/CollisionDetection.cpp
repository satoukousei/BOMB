//
// CollisionDetection.cpp
//

#include "CollisionDetection.h"

void CollisionDetection::AddGroupList(const std::wstring group, ICollider* iCollider)
{
	collider_group_[group].emplace(iCollider);
}

void CollisionDetection::Detect(const std::wstring groupA, const std::wstring groupB, const bool isBreak)
{
	auto&& group_a = collider_group_[groupA];
	auto&& group_b = collider_group_[groupB];
	for (const auto& collider_a : group_a) {
		const auto& collision_a = collider_a->GetCollision();
		for (const auto& collider_b : group_b) {
			if (collision_a.Intersects(collider_b->GetCollision())) {
				collider_a->OnCollision();
				collider_b->OnCollision();


				if (isBreak)
					return;
			}
		}
	}
}

void CollisionDetection::ClearGroup(const std::wstring group)
{
	collider_group_[group].clear();
}

void CollisionDetection::Clear()
{
	collider_group_.clear();
}

