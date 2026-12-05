// Sayit, Ali - DAE13E

#include "game.h"

using namespace utils;

#pragma region gameFunctions

// Load textures and initialize other resources here.
void Start()
{

}

// Draw your game objects here.
void Draw()
{
	ClearBackground(); // Clear the background with a default color
	DrawPolygon(g_PolygonArray, g_PolygonArraySize);
}

// Handle gameplay, movement and collisions here.
void Update(float elapsedSec)
{
}

// Delete textures and free other resources here.
void End()
{
}

#pragma endregion gameFunctions

#pragma region inputHandling

// Called once when a key is pressed.
void OnKeyDownEvent(SDL_Keycode key)
{
}

// Called once when a key is released.
void OnKeyUpEvent(SDL_Keycode key)
{
}

// Called whenever the mouse moves.
void OnMouseMotionEvent(const SDL_MouseMotionEvent& e)
{
}

// Called once when a mouse button is pressed.
void OnMouseDownEvent(const SDL_MouseButtonEvent& e)
{
}

// Called once when a mouse button is released.
void OnMouseUpEvent(const SDL_MouseButtonEvent& e)
{
	if (e.button == SDL_BUTTON_LEFT)
	{
		LeftShiftArray(g_PolygonArray, g_PolygonArraySize);
		AddClickedPoint(g_PolygonArray, g_PolygonArraySize, e.x, e.y);
	}
}


#pragma endregion inputHandling

#pragma region myFunctionDefinitions

void LeftShiftArray(Point2f array[], const int arraySize)
{
	for (int i{}; i < arraySize - 1;i++)
	{
		array[i] = array[i+1];
	}
}

void AddClickedPoint(Point2f array[], const int arraySize, float posX,float posY)
{
	Point2f newPos{ posX,posY };
	array[arraySize - 1] = newPos;
}

void DrawPolygon(Point2f array[], const int arraySize)
{
	Color4f red{ 1,0.431,0.431,1 };
	Color4f gray{ 0.314,0.314,0.314,1 };
	float rad{ 10 };
	for (int i{};i < arraySize - 1;i++)
	{
		SetColor(gray);
		DrawLine(array[i], array[i + 1]);
		SetColor(red);
		FillEllipse(array[i], rad, rad);
		FillEllipse(array[i+1], rad, rad);
	}
}

void DrawPentagram(AngleSpeed array[], const int arraySize, float posX, float posY)
{

}

#pragma endregion