static Movtex bitfs_area_1_movtex_water_50[] = {
    MOV_TEX_INIT_LOAD(1),
    MOV_TEX_ROT_SPEED(15),
    MOV_TEX_ROT_SCALE(16),
    MOV_TEX_4_BOX_TRIS(-20000, -20000),
    MOV_TEX_4_BOX_TRIS(20000, -20000),
    MOV_TEX_4_BOX_TRIS(20000, 20000),
    MOV_TEX_4_BOX_TRIS(-20000, 20000),
    MOV_TEX_ROT(ROTATE_COUNTER_CLOCKWISE),
    MOV_TEX_ALPHA(79),
    MOV_TEX_DEFINE(65536),
    MOV_TEX_END(),
};

const struct MovtexQuadCollection bitfs_area_1_water_type_1_collection[] = {
    { 50, bitfs_area_1_movtex_water_50 },
    { -1, NULL },
};

