#pragma once
#include <iostream>
#include <vector>
#include <memory>
#include <string>
#include <windows.h>
using namespace std;

class Entity {
protected:
	float x, y;
	float vX, vY;
	int mass;
	string name;
public:
	Entity(float x, float y, float vX, float vY, int mass, string name)
		: x(x), y(y), vX(vX), vY(vY), mass(mass), name(name) {};
	virtual void Update() {
		x += vX;
		y += vY;
	}
	void Render() {
		cout << "X: " << x << ", " << "Y: " << y << endl;
	}
	float getX() const { return x; }
	float getY() const { return y; }
	char GetSymbol() const { return name[0]; }

	virtual ~Entity() {
		cout << "Oblect " << name << " deleted" << endl;
	};
};

class Ball : public Entity {
public:
	Ball(float x, float y, float vX, float vY, string name) : Entity(x, y, vX, vY, 1, name) {}
	void Update() override {
		float gravity = -0.05;
		vY += gravity;
		vX *= 0.95;
		Entity::Update();

		if (y < 0) {
			y = 0;
			vY = -vY * 0.7;
		}
	}
};

class Rocket : public Entity {
private:
	float fuel;
public:
	Rocket(float x, float y, float vX, float vY, string name, float fuel) : Entity(x, y, vX, vY, 1, name), fuel(fuel) {}
	void Update() override {
		float gravity = -0.05;
		vY += gravity;
		if (fuel > 0) {
			float thrust = 0.2;
			vY += thrust;
			fuel--;		
		}
		
		Entity::Update();
		if (y < 0) {
			y = 0;
			vY = 0;
			vX = 0;
		}
	}
};
