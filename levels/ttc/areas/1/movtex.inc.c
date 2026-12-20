static Movtex ttc_area_1_movtex_water_0[] = {
    MOV_TEX_INIT_LOAD(1),
    MOV_TEX_ROT_SPEED(15),
    MOV_TEX_ROT_SCALE(16),
    MOV_TEX_4_BOX_TRIS(-13500, -9778),
    MOV_TEX_4_BOX_TRIS(533, -9778),
    MOV_TEX_4_BOX_TRIS(533, 6390),
    MOV_TEX_4_BOX_TRIS(-13500, 6390),
    MOV_TEX_ROT(ROTATE_COUNTER_CLOCKWISE),
    MOV_TEX_ALPHA(0),
    MOV_TEX_DEFINE(TEXTURE_WATER),
    MOV_TEX_END(),
};

static Movtex ttc_area_1_movtex_water_1[] = {
    MOV_TEX_INIT_LOAD(1),
    MOV_TEX_ROT_SPEED(15),
    MOV_TEX_ROT_SCALE(16),
    MOV_TEX_4_BOX_TRIS(-10929, 6390),
    MOV_TEX_4_BOX_TRIS(-2283, 6390),
    MOV_TEX_4_BOX_TRIS(-2283, 10809),
    MOV_TEX_4_BOX_TRIS(-10929, 10809),
    MOV_TEX_ROT(ROTATE_COUNTER_CLOCKWISE),
    MOV_TEX_ALPHA(0),
    MOV_TEX_DEFINE(TEXTURE_WATER),
    MOV_TEX_END(),
};

static Movtex ttc_area_1_movtex_water_2[] = {
    MOV_TEX_INIT_LOAD(1),
    MOV_TEX_ROT_SPEED(15),
    MOV_TEX_ROT_SCALE(16),
    MOV_TEX_4_BOX_TRIS(-2200, 6400),
    MOV_TEX_4_BOX_TRIS(1180, 6400),
    MOV_TEX_4_BOX_TRIS(1180, 9926),
    MOV_TEX_4_BOX_TRIS(-2200, 9926),
    MOV_TEX_ROT(ROTATE_COUNTER_CLOCKWISE),
    MOV_TEX_ALPHA(0),
    MOV_TEX_DEFINE(TEXTURE_WATER),
    MOV_TEX_END(),
};

static Movtex ttc_area_1_movtex_water_3[] = {
    MOV_TEX_INIT_LOAD(1),
    MOV_TEX_ROT_SPEED(15),
    MOV_TEX_ROT_SCALE(16),
    MOV_TEX_4_BOX_TRIS(-30000, -30000),
    MOV_TEX_4_BOX_TRIS(30000, -30000),
    MOV_TEX_4_BOX_TRIS(30000, 30000),
    MOV_TEX_4_BOX_TRIS(-30000, 30000),
    MOV_TEX_ROT(ROTATE_COUNTER_CLOCKWISE),
    MOV_TEX_ALPHA(0),
    MOV_TEX_DEFINE(TEXTURE_WATER),
    MOV_TEX_END(),
};

const struct MovtexQuadCollection ttc_area_1_water_type_0_collection[] = {
    { 0, ttc_area_1_movtex_water_0 },
    { 1, ttc_area_1_movtex_water_1 },
    { 2, ttc_area_1_movtex_water_2 },
    { 3, ttc_area_1_movtex_water_3 },
    { -1, NULL },
};

