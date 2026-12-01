/*
 * game.cpp
 *
 *  Created on: 24 jan 2015
 *      Author: Mattias Larsson Sköld
 */


#include <game.h>
#include <roamingbroadphase.h>
#include "matgui/application.h"
#include "matgui/window.h"
#include "matgui/draw.h"
#include "matgui/texture.h"

#include <iostream>
#include <list>
#include <cmath>

#include "unit.h"

using namespace matgui;
using namespace std;




int main(int argc, char**argv) {
	static Application app(argc, argv);
	Application::ContinuousUpdates(true);

	Window *window = new Window("mattias");
	auto game = new Game;

	window->addChild(std::unique_ptr<View>(game));

	window->frameUpdate.connect(game, &Game::frameCallback);

	app.mainLoop();

}
