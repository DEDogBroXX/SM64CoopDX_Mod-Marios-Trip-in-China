static Movtex jrb_area_3_movtex_water_1[] = {
    MOV_TEX_INIT_LOAD(1),
    MOV_TEX_ROT_SPEED(15),
    MOV_TEX_ROT_SCALE(16),
    MOV_TEX_4_BOX_TRIS(-8853, 4190),
    MOV_TEX_4_BOX_TRIS(-2943, 4190),
    MOV_TEX_4_BOX_TRIS(-2943, 12798),
    MOV_TEX_4_BOX_TRIS(-8853, 12798),
    MOV_TEX_ROT(ROTATE_COUNTER_CLOCKWISE),
    MOV_TEX_ALPHA(79),
    MOV_TEX_DEFINE(TEXTURE_WATER),
    MOV_TEX_END(),
};

static Movtex jrb_area_3_movtex_water_50[] = {
    MOV_TEX_INIT_LOAD(1),
    MOV_TEX_ROT_SPEED(15),
    MOV_TEX_ROT_SCALE(16),
    MOV_TEX_4_BOX_TRIS(-8853, 4190),
    MOV_TEX_4_BOX_TRIS(-2943, 4190),
    MOV_TEX_4_BOX_TRIS(-2943, 12798),
    MOV_TEX_4_BOX_TRIS(-8853, 12798),
    MOV_TEX_ROT(ROTATE_COUNTER_CLOCKWISE),
    MOV_TEX_ALPHA(79),
    MOV_TEX_DEFINE(TEXTURE_WATER),
    MOV_TEX_END(),
};

const struct MovtexQuadCollection jrb_area_3_water_type_0_collection[] = {
    { 0, jrb_area_3_movtex_water_1 },
    { 0, jrb_area_3_movtex_water_50 },
    { -1, NULL },
};

