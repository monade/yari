#define YARI_MAIN
#define YARI_NO_PREFIX
#include <yari.h>
#include "assets.h"
#include "level.h"

#define ROTATION_SPEED 2.0f
#define SPEED 4.0f
#define JOY_DEADZONE 0.15f

// ESP32 wiring: joystick on ADC pins 32/36, strafe buttons on 25/2.
// On desktop and web these calls are no-ops and the keyboard is used.
static int joystick;

void yr_init_game(Context *ctx) {
#ifdef ESP32
    ctx->target_fps = 30;
#endif
    joystick = esp_joystick_init(32, 36);
    esp_key_init(25, YR_KEY_Q);
    esp_key_init(2, YR_KEY_E);
    load_level(ctx);
}

static void move_player(Context *ctx) {
    Camera *p = &ctx->camera;
    float joy_x = esp_joystick_get_axis(joystick, YR_X_AXIS);
    float joy_y = esp_joystick_get_axis(joystick, YR_Y_AXIS);

    if (is_key_down(YR_KEY_A) || joy_x < -JOY_DEADZONE) p->dir = rotate(p->dir, YR_COUNTERCLOCKWISE, ROTATION_SPEED);
    if (is_key_down(YR_KEY_D) || joy_x > JOY_DEADZONE) p->dir = rotate(p->dir, YR_CLOCKWISE, ROTATION_SPEED);

    Vector2 target = p->pos;
    if (is_key_down(YR_KEY_W) || joy_y > JOY_DEADZONE) target = move(target, p->dir, YR_FORWARD, SPEED);
    if (is_key_down(YR_KEY_S) || joy_y < -JOY_DEADZONE) target = move(target, p->dir, YR_BACK, SPEED);
    if (is_key_down(YR_KEY_Q)) target = move(target, p->dir, YR_LEFT, SPEED);
    if (is_key_down(YR_KEY_E)) target = move(target, p->dir, YR_RIGHT, SPEED);

    p->pos = slide_collision(ctx, p->pos, target, NULL, YR_PLAYER_COLLISION_THRESHOLD, YR_CMSK_PLAYER);
}

void yr_update_game(Context *ctx) {
    draw_game(ctx);
    move_player(ctx);
}
