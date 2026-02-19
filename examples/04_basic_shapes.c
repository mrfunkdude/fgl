#include "fgl.h"

fgl_vec2i size = {640, 480};

int main()
{
	fgl_open_window(size.x, size.y, "fgl example 04 - basic shapes");
	fgl_font fnt = fgl_load_font("res/font.ttf");

	while (fgl_update_window()) {
		if (fgl_is_window_resized()) size = fgl_get_window_size();
		if (fgl_is_key_pressed(KEY_V))      fgl_window_flip_vsync();

		fgl_start_drawing();
			fgl_set_background(FGL_WHITE);
			fgl_draw_text(fnt, "some shapes on fgl", (size.x/2)-180+30, (size.y/2)-164+10, 40, FGL_BLACK);
			fgl_draw_line((size.x/2)-180+30, (size.y/2)-164+50, (size.x/2)-180+340, (size.y/2)-164+50, FGL_BLACK);
			fgl_draw_rectangle((size.x/2)-180+70, (size.y/2)-164+70, 64, 64, FGL_RED);
			fgl_draw_triangle((fgl_vec2d){ (size.x/2)-180+70, (size.y/2)-164+210 }, (fgl_vec2d){ (size.x/2)-180+134, (size.y/2)-164+210 }, (fgl_vec2d){ (size.x/2)-180+102, (size.y/2)-164+150 }, FGL_YELLOW);
			fgl_draw_circle((size.x/2)-180+100, (size.y/2)-164+260, 40, FGL_GREEN);
			fgl_draw_rectangle_outline((size.x/2)-180+210, (size.y/2)-164+100, 128, 64, FGL_ORANGE);
			fgl_draw_circle_outline((size.x/2)-180+260, (size.y/2)-164+260, 70, FGL_BLUE);
		fgl_stop_drawing();
	}

	fgl_close_window();
	exit(EXIT_SUCCESS);
}
