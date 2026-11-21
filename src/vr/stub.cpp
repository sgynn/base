// This is a stub implementation of VRComponent - only compile if onenXR is unavailable

#include <base/vrcomponent.h>
#include <base/game.h>
#include <base/input.h>
#include <cstdio>

VRComponent* VRComponent::create(const char* name, base::Scene*, const base::CompositorGraph*) { return nullptr; }
VRComponent::VRComponent(const char* name, base::Scene*, const base::CompositorGraph*) : GameStateComponent(-10,10,PERSISTENT) {
	printf("Error: Library compiled without OpenXR support\n");
}
VRComponent::~VRComponent() {}
void VRComponent::setScene(base::Scene* s) {}
bool VRComponent::setCompositor(const base::CompositorGraph*) { return false; }
void VRComponent::adjustDepth(float nearClip, float farClip) {}
bool VRComponent::isActive() const { return false; }
bool VRComponent::isEnabled() const { return false; }
BoundingBox2D VRComponent::getPlayArea() const { return {}; }
bool VRComponent::hasTrackedObject(vr::Role) const { return false; }
const base::Joystick& VRComponent::getController(vr::Side c) const {
	return base::Game::input()->joystick(-1);
}
bool VRComponent::hasHandJoints(vr::Side) const { return false; }
vr::Transform VRComponent::getHandJoint(vr::Side hand, int index) const { return {}; }
void VRComponent::update() {}
void VRComponent::draw() {}



