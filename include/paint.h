/*
 * paint.h
 *
 * The colour that the old matgui drew everything with (.8, .8, 1; its alpha
 * of .5 had no effect, since blending was off).
 * The newer matgui takes a Paint for each shape.
 */

#pragma once

#include "matgui/paint.h"

inline const matgui::Paint &fillPaint() {
	static auto paint = [] {
		auto p = matgui::Paint{};
		p.fill.color(.8, .8, 1.);
		p.line.color(0, 0, 0, 0);
		return p;
	}();
	return paint;
}

inline const matgui::Paint &linePaint() {
	static auto paint = [] {
		auto p = matgui::Paint{};
		p.fill.color(0, 0, 0, 0);
		p.line.color(.8, .8, 1.);
		return p;
	}();
	return paint;
}
