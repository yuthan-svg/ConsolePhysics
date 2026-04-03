#pragma once
#include <iostream>
#include <vector>
#include <memory>
#include <windows.h>
#include "PhysicsObject.h"

inline void drawWorld(const vector<unique_ptr<Entity>>& world) {
	const int WIDTH = 40;
	const int HEIGHT = 15;
	COORD cursorPosition;	cursorPosition.X = 0;	cursorPosition.Y = 0;
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), cursorPosition);
	for (int y = HEIGHT; y >= 0; y--) {
		for (int x = 0; x < WIDTH; x++) {
			bool found = false;
			for (const unique_ptr<Entity>& other : world) {
				if (static_cast<int>(other->getX()) == x && static_cast<int>(other->getY()) == y) {
					cout << other->GetSymbol();
					found = true;
					break;
				}
			}
			if (!found) {
				if (y == 0) {
					cout << "_";

				}
				else
					cout << ".";
			}
		}
		cout << endl;

	}
}
