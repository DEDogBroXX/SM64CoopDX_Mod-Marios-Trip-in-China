static Movtex wf_area_2_movtex_water_50[] = {
    MOV_TEX_INIT_LOAD(1),
    MOV_TEX_ROT_SPEED(15),
    MOV_TEX_ROT_SCALE(16),
    MOV_TEX_4_BOX_TRIS(-8192, -8192),
    MOV_TEX_4_BOX_TRIS(8192, -8192),
    MOV_TEX_4_BOX_TRIS(8192, 8192),
    MOV_TEX_4_BOX_TRIS(-8192, 8192),
    MOV_TEX_ROT(ROTATE_COUNTER_CLOCKWISE),
    MOV_TEX_ALPHA(79),
    MOV_TEX_DEFINE(65536),
    MOV_TEX_END(),
};

const struct MovtexQuadCollection wf_area_2_water_type_1_collection[] = {
    { 50, wf_area_2_movtex_water_50 },
    { -1, NULL },
};

