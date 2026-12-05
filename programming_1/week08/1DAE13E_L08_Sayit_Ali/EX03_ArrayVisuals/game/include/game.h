#pragma once

#include "engine/pch.h"

#pragma region gameInformation

std::string g_WindowTitle{ "DAE13E Sayit Ali - Project name" };
float g_WindowWidth{ 800.f };
float g_WindowHeight{ 600.f };

#pragma endregion gameInformation

#pragma region myStructs

struct AngleSpeed
{
	float angle;
	float speed;
};

#pragma endregion

#pragma region myVariables

const int g_PolygonArraySize{ 5 };
Point2f g_PolygonArray[g_PolygonArraySize]{};

const int g_PentagramArraySize{ 5 };
AngleSpeed g_PentagramArray[g_PentagramArraySize]{};

#pragma endregion

#pragma region gameFunctions
void Start();
void Draw();
void Update(float elapsedSec);
void End();
#pragma endregion gameFunctions

#pragma region inputHandling
void OnKeyDownEvent(SDL_Keycode key);
void OnKeyUpEvent(SDL_Keycode key);
void OnMouseMotionEvent(const SDL_MouseMotionEvent& e);
void OnMouseDownEvent(const SDL_MouseButtonEvent& e);
void OnMouseUpEvent(const SDL_MouseButtonEvent& e);
#pragma endregion inputHandling

#pragma region myFunctionDeclarations

void LeftShiftArray(Point2f array[], const int arraySize);
void AddClickedPoint(Point2f array[], const int arraySize, float posX, float posY);
void DrawPolygon(Point2f array[], const int arraySize);

void DrawPentagram(AngleSpeed array[], const int arraySize, float posX, float posY);

#pragma endregion
