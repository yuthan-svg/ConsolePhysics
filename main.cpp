#include "PhysicsObject.h"
#include "Render.h"

int main() {

	vector<unique_ptr<Entity>> world;
	world.reserve(3);
	world.emplace_back(make_unique<Ball>(0, 10, 0.5, 0.0, "Aall"));
	world.emplace_back(make_unique<Ball>(5, 5, 0.5, 0.0, "Ball"));
	world.emplace_back(make_unique<Rocket>(30, 0, 0, 0, "Rocket", 7));
	for (int i = 0; i < 100; i++) {
		for (unique_ptr<Entity>& obj : world) {
			obj->Update();
		}
		drawWorld(world);
		Sleep(50);
	}


	return 0;
}