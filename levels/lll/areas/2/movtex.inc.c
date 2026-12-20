static Movtex lll_area_2_movtex_water_0[] = {
    MOV_TEX_INIT_LOAD(1),
    MOV_TEX_ROT_SPEED(15),
    MOV_TEX_ROT_SCALE(16),
    MOV_TEX_4_BOX_TRIS(0, -17000),
    MOV_TEX_4_BOX_TRIS(16000, -17000),
    MOV_TEX_4_BOX_TRIS(16000, 0),
    MOV_TEX_4_BOX_TRIS(0, 0),
    MOV_TEX_ROT(ROTATE_COUNTER_CLOCKWISE),
    MOV_TEX_ALPHA(0),
    MOV_TEX_DEFINE(TEXTURE_WATER),
    MOV_TEX_END(),
};

const struct MovtexQuadCollection lll_area_2_water_type_0_collection[] = {
    { 0, lll_area_2_movtex_water_0 },
    { -1, NULL },
};

