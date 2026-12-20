static Movtex ssl_area_1_movtex_water_0[] = {
    MOV_TEX_INIT_LOAD(1),
    MOV_TEX_ROT_SPEED(15),
    MOV_TEX_ROT_SCALE(16),
    MOV_TEX_4_BOX_TRIS(7800, 14000),
    MOV_TEX_4_BOX_TRIS(22000, 14000),
    MOV_TEX_4_BOX_TRIS(22000, 26000),
    MOV_TEX_4_BOX_TRIS(7800, 26000),
    MOV_TEX_ROT(ROTATE_COUNTER_CLOCKWISE),
    MOV_TEX_ALPHA(79),
    MOV_TEX_DEFINE(TEXTURE_WATER),
    MOV_TEX_END(),
};

static Movtex ssl_area_1_movtex_water_1[] = {
    MOV_TEX_INIT_LOAD(1),
    MOV_TEX_ROT_SPEED(15),
    MOV_TEX_ROT_SCALE(16),
    MOV_TEX_4_BOX_TRIS(0, 0),
    MOV_TEX_4_BOX_TRIS(32000, 0),
    MOV_TEX_4_BOX_TRIS(32000, 32000),
    MOV_TEX_4_BOX_TRIS(0, 32000),
    MOV_TEX_ROT(ROTATE_COUNTER_CLOCKWISE),
    MOV_TEX_ALPHA(79),
    MOV_TEX_DEFINE(TEXTURE_WATER),
    MOV_TEX_END(),
};

const struct MovtexQuadCollection ssl_area_1_water_type_0_collection[] = {
    { 0, ssl_area_1_movtex_water_0 },
    { 1, ssl_area_1_movtex_water_1 },
    { -1, NULL },
};

