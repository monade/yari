// File generated automatically by map_builder.c. DO NOT EDIT.
// MAP_BUILDER_STATE_BEGIN
// version 4
// size 12 12
// surface floor tx_ground
// surface ceil tx_roof
// player_pos 2.5 9.5 0.699999988 -0.699999988
// level_suffix 0
// wall 0 0 1 1 tx_brick 0 0 0
// wall 1 0 1 1 tx_brick 0 0 0
// wall 2 0 1 1 tx_brick 0 0 0
// wall 3 0 1 1 tx_brick 0 0 0
// wall 4 0 1 1 tx_brick 0 0 0
// wall 5 0 1 1 tx_brick 0 0 0
// wall 6 0 1 1 tx_brick 0 0 0
// wall 7 0 1 1 tx_brick 0 0 0
// wall 8 0 1 1 tx_brick 0 0 0
// wall 9 0 1 1 tx_brick 0 0 0
// wall 10 0 1 1 tx_brick 0 0 0
// wall 11 0 1 1 tx_brick 0 0 0
// wall 0 1 1 1 tx_brick 0 0 0
// wall 11 1 1 1 tx_brick 0 0 0
// wall 0 2 1 1 tx_brick 0 0 0
// wall 11 2 1 1 tx_brick 0 0 0
// wall 0 3 1 1 tx_brick 0 0 0
// wall 11 3 1 1 tx_brick 0 0 0
// wall 0 4 1 1 tx_brick 0 0 0
// wall 4 4 1 1 tx_steel 0 0 0
// wall 7 4 1 1 tx_steel 0 0 0
// wall 11 4 1 1 tx_brick 0 0 0
// wall 0 5 1 1 tx_brick 0 0 0
// wall 11 5 1 1 tx_brick 0 0 0
// wall 0 6 1 1 tx_brick 0 0 0
// wall 11 6 1 1 tx_brick 0 0 0
// wall 0 7 1 1 tx_brick 0 0 0
// wall 4 7 1 1 tx_steel 0 0 0
// wall 7 7 1 1 tx_steel 0 0 0
// wall 11 7 1 1 tx_brick 0 0 0
// wall 0 8 1 1 tx_brick 0 0 0
// wall 11 8 1 1 tx_brick 0 0 0
// wall 0 9 1 1 tx_brick 0 0 0
// wall 11 9 1 1 tx_brick 0 0 0
// wall 0 10 1 1 tx_brick 0 0 0
// wall 11 10 1 1 tx_brick 0 0 0
// wall 0 11 1 1 tx_brick 0 0 0
// wall 1 11 1 1 tx_brick 0 0 0
// wall 2 11 1 1 tx_brick 0 0 0
// wall 3 11 1 1 tx_brick 0 0 0
// wall 4 11 1 1 tx_brick 0 0 0
// wall 5 11 1 1 tx_brick 0 0 0
// wall 6 11 1 1 tx_brick 0 0 0
// wall 7 11 1 1 tx_brick 0 0 0
// wall 8 11 1 1 tx_brick 0 0 0
// wall 9 11 1 1 tx_brick 0 0 0
// wall 10 11 1 1 tx_brick 0 0 0
// wall 11 11 1 1 tx_brick 0 0 0
// MAP_BUILDER_STATE_END

#ifndef YR_LEVEL_H
#define YR_LEVEL_H

#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <yari.h>
#include "assets.h"
#include "level_gen.h"

#define YR_MAP_COLS 12
#define YR_MAP_ROWS 12

#define YR_LEVEL_FLOOR tx_ground
#define YR_LEVEL_CEIL tx_roof

static inline YrCamera init_camera_pos(Vector2 pos) {
    return (YrCamera){
        .pos = pos,
        .dir = (Vector2){0.707107f, -0.707107f},
        .horizon = 0.0f,
    };
}

static inline YrCamera init_camera(void) {
    return init_camera_pos((Vector2){2.5f, 9.5f});
}

static inline void level_append_exported_entities(YrContext *ctx) {
    (void)ctx;
}

static const YrWall level_map[YR_MAP_ROWS * YR_MAP_COLS] = {
        YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0),
        YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0),
        YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0),
        YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0),
        YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrTexturedWall(tx_steel, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrEmptyWall(), YrEmptyWall(), YrTexturedWall(tx_steel, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0),
        YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0),
        YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0),
        YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrTexturedWall(tx_steel, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrEmptyWall(), YrEmptyWall(), YrTexturedWall(tx_steel, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0),
        YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0),
        YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0),
        YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrEmptyWall(), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0),
        YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0), YrTexturedWall(tx_brick, .kind=YR_WK_FULL,.slide_x=0,.slide_y=0,.transparent=0),
};

static inline void load_level(YrContext *ctx) {
    ctx->assets_map = assets_map;
    ctx->map.walls = realloc(ctx->map.walls, sizeof(level_map));
    memcpy(ctx->map.walls, level_map, sizeof(level_map));
    free(ctx->map.floor);
    ctx->map.floor = NULL;
    free(ctx->map.ceil);
    ctx->map.ceil = NULL;
    ctx->map.cols = YR_MAP_COLS;
    ctx->map.rows = YR_MAP_ROWS;
    ctx->map.floor_texture = YR_LEVEL_FLOOR;
    ctx->map.ceil_texture = YR_LEVEL_CEIL;
    ctx->camera = init_camera();
    level_append_exported_entities(ctx);
}

#endif // YR_LEVEL_H
