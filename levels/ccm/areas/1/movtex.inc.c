static Movtex ccm_area_1_movtex_water_0[] = {
    MOV_TEX_INIT_LOAD(1),
    MOV_TEX_ROT_SPEED(15),
    MOV_TEX_ROT_SCALE(16),
    MOV_TEX_4_BOX_TRIS(20356, 8476),
    MOV_TEX_4_BOX_TRIS(27244, 8476),
    MOV_TEX_4_BOX_TRIS(27244, 17500),
    MOV_TEX_4_BOX_TRIS(20356, 17500),
    MOV_TEX_ROT(ROTATE_COUNTER_CLOCKWISE),
    MOV_TEX_ALPHA(79),
    MOV_TEX_DEFINE(TEXTURE_WATER),
    MOV_TEX_END(),
};

const struct MovtexQuadCollection ccm_area_1_water_type_0_collection[] = {
    { 0, ccm_area_1_movtex_water_0 },
    { -1, NULL },
};

