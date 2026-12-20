static Movtex vcutm_area_1_movtex_water_0[] = {
    MOV_TEX_INIT_LOAD(1),
    MOV_TEX_ROT_SPEED(15),
    MOV_TEX_ROT_SCALE(16),
    MOV_TEX_4_BOX_TRIS(-1353, 3564),
    MOV_TEX_4_BOX_TRIS(4074, 3564),
    MOV_TEX_4_BOX_TRIS(4074, 6536),
    MOV_TEX_4_BOX_TRIS(-1353, 6536),
    MOV_TEX_ROT(ROTATE_COUNTER_CLOCKWISE),
    MOV_TEX_ALPHA(0),
    MOV_TEX_DEFINE(TEXTURE_WATER),
    MOV_TEX_END(),
};

static Movtex vcutm_area_1_movtex_water_1[] = {
    MOV_TEX_INIT_LOAD(1),
    MOV_TEX_ROT_SPEED(15),
    MOV_TEX_ROT_SCALE(16),
    MOV_TEX_4_BOX_TRIS(-1353, -1700),
    MOV_TEX_4_BOX_TRIS(3000, -1700),
    MOV_TEX_4_BOX_TRIS(3000, 3564),
    MOV_TEX_4_BOX_TRIS(-1353, 3564),
    MOV_TEX_ROT(ROTATE_COUNTER_CLOCKWISE),
    MOV_TEX_ALPHA(0),
    MOV_TEX_DEFINE(TEXTURE_WATER),
    MOV_TEX_END(),
};

static Movtex vcutm_area_1_movtex_water_2[] = {
    MOV_TEX_INIT_LOAD(1),
    MOV_TEX_ROT_SPEED(15),
    MOV_TEX_ROT_SCALE(16),
    MOV_TEX_4_BOX_TRIS(-20000, -20000),
    MOV_TEX_4_BOX_TRIS(20000, -20000),
    MOV_TEX_4_BOX_TRIS(20000, 20000),
    MOV_TEX_4_BOX_TRIS(-20000, 20000),
    MOV_TEX_ROT(ROTATE_COUNTER_CLOCKWISE),
    MOV_TEX_ALPHA(79),
    MOV_TEX_DEFINE(TEXTURE_WATER),
    MOV_TEX_END(),
};

const struct MovtexQuadCollection vcutm_area_1_water_type_0_collection[] = {
    { 0, vcutm_area_1_movtex_water_0 },
    { 1, vcutm_area_1_movtex_water_1 },
    { 2, vcutm_area_1_movtex_water_2 },
    { -1, NULL },
};

