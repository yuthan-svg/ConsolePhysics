# ConsolePhysics
This is my first C++ project. It is a simple 2D physics engine that runs directly in the Windows console. The goal of this project was to learn the basics of Game Development and Object-Oriented Programming (OOP).
Main Features
Physics Simulation: The engine simulates gravity, speed, and simple collisions with the ground.

Different Objects: * Ball: A simple object that bounces when it hits the floor.

Rocket: A special entity that uses fuel to fly up against gravity.

ASCII Graphics: The world is drawn using text symbols (like dots and underscores) at about 20-25 frames per second.

Technical Details
In this project, I used several important C++ concepts:

Object-Oriented Programming (OOP): I created a base class Entity and used Inheritance for Ball and Rocket.

Polymorphism: I used virtual functions and override to change how different objects update their position.

Memory Management: I used std::unique_ptr and std::vector to manage objects safely without memory leaks.

Code Structure: The project is divided into three files: PhysicsObject.h (logic), Render.h (graphics), and main.cpp (the game loop).

How to Run
Clone this repository to your computer.

Open the project in Visual Studio.

Make sure all .h and .cpp files are included in your solution.

Press F5 to compile and run the simulation.
