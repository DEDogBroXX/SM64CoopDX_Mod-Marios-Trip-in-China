static Movtex wdw_area_2_movtex_water_1[] = {
    MOV_TEX_INIT_LOAD(1),
    MOV_TEX_ROT_SPEED(15),
    MOV_TEX_ROT_SCALE(16),
    MOV_TEX_4_BOX_TRIS(-1000, -7000),
    MOV_TEX_4_BOX_TRIS(9000, -7000),
    MOV_TEX_4_BOX_TRIS(9000, 14000),
    MOV_TEX_4_BOX_TRIS(-1000, 14000),
    MOV_TEX_ROT(ROTATE_COUNTER_CLOCKWISE),
    MOV_TEX_ALPHA(79),
    MOV_TEX_DEFINE(TEXTURE_WATER),
    MOV_TEX_END(),
};

const struct MovtexQuadCollection wdw_area_2_water_type_0_collection[] = {
    { 0, wdw_area_2_movtex_water_1 },
    { -1, NULL },
};

